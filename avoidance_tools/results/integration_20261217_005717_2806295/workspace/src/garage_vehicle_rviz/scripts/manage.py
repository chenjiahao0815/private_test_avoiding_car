"""安装到当前用户的 ROS 环境和 RViz 默认视图。卸载不依赖 ROS。"""
import hashlib
import json
import os
from pathlib import Path
import re
import shutil
import stat
import subprocess
import sys
import tempfile

import yaml
from add_panel import vehicle_entries


HOME = Path.home()
ROOT = HOME / ".local/share/garage_vehicle_rviz"
STATE = ROOT / "state.json"
ENV = ROOT / "env.sh"
DEFAULT = HOME / ".rviz2/default.rviz"
BLOCK = ('# >>> garage_vehicle_rviz >>>\n'
         'if [ -r "$HOME/.local/share/garage_vehicle_rviz/env.sh" ]; then\n'
         '  . "$HOME/.local/share/garage_vehicle_rviz/env.sh"\n'
         'fi\n'
         '# <<< garage_vehicle_rviz <<<\n')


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


def original_view(current, state):
    if not state or current is None:
        return current
    if digest(current) == state["installed_hash"]:
        return state["original_view"]
    # 用户后来保存了新视角或图层，保留其修改，只清除本次安装新增的项。
    view = yaml.safe_load(current)
    vehicle_entries(view, remove=state["added"])
    if "Panels" in state["added"]:
        original = yaml.safe_load(state["original_view"] or "{}")
        if "车辆仿真" not in original.get("Window Geometry", {}):
            view.get("Window Geometry", {}).pop("车辆仿真", None)
    return dump(view)


def profile_name(state):
    if state:
        return state["profile"]
    return ".zshrc" if Path(os.environ.get("SHELL", "")).name == "zsh" else ".bashrc"


def config_changes(base, env, release, state):
    profile = profile_name(state)
    rc = HOME / profile
    before = read(rc)
    text = before or ""
    if BLOCK not in text and "# >>> garage_vehicle_rviz >>>" in text:
        raise RuntimeError(f"{rc} 中的插件加载段已被手动编辑，请先检查。")
    if BLOCK not in text:
        hook = ("\n" if text and not text.endswith("\n") else "") + BLOCK
        text += hook
    else:
        hook = state["hook"] if state else BLOCK
    original = original_view(read(DEFAULT), state)
    view = yaml.safe_load(original if original is not None else base.read_text(encoding="utf-8"))
    if original is None:
        view["Visualization Manager"].setdefault("Global Options", {})["Fixed Frame"] = "map"
    added = vehicle_entries(view)
    installed = dump(view)
    new_state = dict(release=release.name, profile=profile, hook=hook,
                     created_rc=state["created_rc"] if state else before is None,
                     original_view=original, installed_hash=digest(installed), added=added)
    return {ENV: env, DEFAULT: installed, rc: text,
            STATE: json.dumps(new_state, ensure_ascii=False, indent=2) + "\n"}


def previous_release(state):
    if state["profile"] not in (".bashrc", ".zshrc") or state["hook"] not in (BLOCK, "\n" + BLOCK):
        raise RuntimeError("安装记录不完整，已保留原配置。")
    name = state["release"]
    path = ROOT / name
    if not re.fullmatch(r"release-[a-zA-Z0-9_]+", name) or path.is_symlink():
        raise RuntimeError("安装目录无效，已保留原文件。")
    return path


def install(state):
    from build_native import build
    if not state and ENV.exists():
        raise RuntimeError(f"已有未登记的 {ENV}，已保留原文件。")
    ROOT.mkdir(mode=0o700, parents=True, exist_ok=True)
    release = Path(tempfile.mkdtemp(prefix="release-", dir=ROOT))
    try:
        base, env = build(release)
        changes = config_changes(base, env, release, state)
        apply(changes)
    except BaseException:
        shutil.rmtree(release)
        raise
    if state:
        shutil.rmtree(previous_release(state), ignore_errors=True)
    print("车辆插件已安装。请打开新终端运行 rviz2。没有同名命令时也可以输入 rviz。")
    print("如要在当前终端立即使用，请执行 source ~/.local/share/garage_vehicle_rviz/env.sh")


def uninstall(state):
    if not state:
        print("当前用户没有通过本脚本安装的车辆插件。")
        return
    rc = HOME / state["profile"]
    text = read(rc)
    if text is not None:
        if BLOCK not in text and "# >>> garage_vehicle_rviz >>>" in text:
            raise RuntimeError(f"{rc} 中的插件加载段已被手动编辑，请先检查。")
        text = text.replace(state["hook"], "", 1).replace(BLOCK, "", 1)
        if state["created_rc"] and not text:
            text = None
    apply({DEFAULT: original_view(read(DEFAULT), state), rc: text, ENV: None})
    release = previous_release(state)
    if release.exists():
        shutil.rmtree(release)
    STATE.unlink()
    if not any(ROOT.iterdir()):
        ROOT.rmdir()
    print("车辆插件已卸载。请用新终端打开 RViz2。")


def main(action):
    if ROOT.is_symlink() or STATE.is_symlink() or ENV.is_symlink():
        raise RuntimeError("插件目录或安装记录是符号链接，已停止以保护原文件。")
    state = json.loads(read(STATE)) if STATE.exists() else None
    if state:
        previous_release(state)
    if DEFAULT.is_symlink() or (HOME / profile_name(state)).is_symlink():
        raise RuntimeError("默认视图或终端配置使用了符号链接，未自动修改。")
    {"install": install, "uninstall": uninstall}[action](state)


if __name__ == "__main__":
    try:
        main(sys.argv[1])
    except (OSError, RuntimeError, KeyError, ValueError, TypeError, ImportError,
            subprocess.CalledProcessError, yaml.YAMLError) as exc:
        sys.exit(f"操作未完成，原因是 {exc}")
