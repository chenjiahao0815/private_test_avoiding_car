"""共享安装事务。所有插件都在同一个用户锁内读取状态、构建、提交和清理。"""
from contextlib import contextmanager
import fcntl
import hashlib
import json
import os
from pathlib import Path
import re
import shutil
import stat
import tempfile

import yaml


@contextmanager
def install_lock():
    root = Path.home() / ".local/share/garage_rviz_interfaces"
    root.mkdir(parents=True, exist_ok=True)
    with (root / ".install.lock").open("a") as lock:
        fcntl.flock(lock, fcntl.LOCK_EX)
        yield


def shared_prefix(version):
    if not re.fullmatch(r"[a-zA-Z0-9][a-zA-Z0-9_.-]*", version):
        raise ValueError("无效接口版本")
    prefix = Path.home() / ".local/share/garage_rviz_interfaces/humble" / version
    if any(p.is_symlink() for p in (prefix.parent, prefix, prefix / "consumers.json")):
        raise RuntimeError("共享接口路径包含符号链接")
    return prefix


def commit(changes, plugin, old=None, new=None):
    """消费者名单和配置一起提交。删除前缀放在提交之后。"""
    obsolete = None
    for version in sorted({old, new} - {None}):
        prefix = shared_prefix(version)
        path = prefix / "consumers.json"
        if version == old and not path.exists():
            raise RuntimeError("共享接口登记缺失")
        names = json.loads(read(path)) if path.exists() else []
        if not isinstance(names, list) or not all(isinstance(n, str) for n in names):
            raise ValueError("共享接口登记损坏")
        users = set(names)
        if version == new:
            users.add(plugin)
        elif plugin in users:
            users.remove(plugin)
            if not users:
                obsolete = prefix
        changes[path] = json.dumps(sorted(users)) + "\n"
    apply(changes)
    if obsolete:
        shutil.rmtree(obsolete, ignore_errors=True)


def shell_block(plugin):
    env = f'$HOME/.local/share/{plugin}/env.sh'
    return (f'# >>> {plugin} >>>\nif [ -r "{env}" ]; then\n'
            f'  . "{env}"\nfi\n# <<< {plugin} <<<\n')


def edit_profile(before, block, state, remove=False):
    text = before or ""
    if any(text.count(marker) != text.count(block)
           for marker in (block.splitlines()[0], block.splitlines()[-1])):
        raise RuntimeError("终端加载段已被手动编辑，请先检查。")
    hook = state["hook"] if state else block
    if remove:
        # 另一插件可能已经在此段之后追加内容，此时必须保留分隔换行。
        if hook != block and text.endswith(hook):
            text = text[:-len(hook)]
        else:
            text = text.replace(block, "", 1)
        if state["created_rc"] and not text:
            text = None
    elif block not in text:
        hook = ("\n" if text and not text.endswith("\n") else "") + block
        text += hook
    return text, hook


def entries(view, specs, remove=None, protected=()):
    """每个规格使用稳定的所有权键；同类 Display 再按 Topic 区分。"""
    manager = view["Visualization Manager"]
    if not isinstance(manager, dict):
        raise ValueError("无效 Visualization Manager")
    added = []
    for token, key, entry in specs:
        parent = view if key == "Panels" else manager
        if remove is not None and (token not in remove or key not in parent):
            continue
        items = parent.setdefault(key, [])
        if not isinstance(items, list):
            raise ValueError(f"RViz 配置中的 {key} 应为列表")

        def topic(item):
            value = item.get("Topic")
            return value.get("Value") if isinstance(value, dict) else value

        matches = [item for item in items if isinstance(item, dict)
                   and item.get("Class") == entry["Class"]
                   and ("Topic" not in entry or topic(item) == topic(entry))]
        if remove is None:
            if not matches:
                items.append(entry)
                added.append(token)
        elif matches:
            target = next((i for i in matches if i.get("Name") == entry.get("Name")), None)
            if target is None and len(matches) == 1 and "Name" not in entry:
                target = matches[0]
            if target is None:
                continue
            items.remove(target)
            name = target.get("Name")
            if key == "Panels" and name and name not in protected and not any(
                    isinstance(i, dict) and i.get("Name") == name for i in items):
                view.get("Window Geometry", {}).pop(name, None)
    return added


def read(path):
    return path.read_bytes().decode("utf-8") if path.exists() else None


def write(path, content):
    # 保留已有配置的文件权限，先写临时文件再原子替换。
    path = path.resolve()
    if content is None:
        path.unlink(missing_ok=True)
        return
    path.parent.mkdir(parents=True, exist_ok=True)
    with tempfile.NamedTemporaryFile(dir=path.parent, delete=False) as tmp:
        tmp.write(content.encode("utf-8"))
    try:
        if path.exists():
            os.chmod(tmp.name, stat.S_IMODE(path.stat().st_mode))
        os.replace(tmp.name, path)
    finally:
        Path(tmp.name).unlink(missing_ok=True)


def apply(changes):
    original = {p: read(p) for p in changes}
    written = []
    try:
        for path, content in changes.items():
            if content != original[path]:
                write(path, content)
                written.append(path)
    except BaseException:
        for path in reversed(written):
            write(path, original[path])
        raise


def digest(text):
    return hashlib.sha256(text.encode("utf-8")).hexdigest()


def dump(data):
    return yaml.safe_dump(data, allow_unicode=True, sort_keys=False, width=4096)


def remove_view(current, state, plugin, edit_entries):
    if not state or current is None:
        return current
    # 仅单插件、内容未变时保留原文件的注释和排版。
    share = Path.home() / ".local/share"
    others = any(p.parent.name != plugin for p in share.glob("garage_*_rviz/state.json"))
    if not others and digest(current) == state["installed_hash"]:
        return state["original_view"]
    # 用户后来保存了新视角或图层，保留其修改，只清除本次安装新增的项。
    view = yaml.safe_load(current)
    original = yaml.safe_load(state["original_view"] or "{}")
    edit_entries(view, remove=state["added"], protected=original.get("Window Geometry", {}))
    return dump(view)
