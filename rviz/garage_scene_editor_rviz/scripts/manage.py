"""安装到当前用户的 ROS 环境和 RViz 默认视图。卸载不依赖 ROS。"""
import json
import os
from pathlib import Path
import re
import shutil
import subprocess
import sys
import tempfile

import yaml
from add_panel import scene_entries
from rviz_install_common import (commit, digest, dump, edit_profile, install_lock,
                                 read, remove_view, shell_block)


HOME = Path.home()
ROOT = HOME / ".local/share/garage_scene_editor_rviz"
STATE = ROOT / "state.json"
ENV = ROOT / "env.sh"
DEFAULT = HOME / ".rviz2/default.rviz"
PLUGIN = ROOT.name
BLOCK = shell_block(PLUGIN)


def profile_name(state):
    if state:
        return state["profile"]
    return ".zshrc" if Path(os.environ.get("SHELL", "")).name == "zsh" else ".bashrc"


def config_changes(base, env, release, state, version=None):
    profile = profile_name(state)
    rc = HOME / profile
    before = read(rc)
    text, hook = edit_profile(before, BLOCK, state)
    current = read(DEFAULT)
    view = yaml.safe_load(current if current is not None else base.read_text(encoding="utf-8"))
    if current is None:
        view["Visualization Manager"].setdefault("Global Options", {})["Fixed Frame"] = "map"
    added = scene_entries(view)
    installed = dump(view) if added or current is None else current
    original = current
    if state and current is not None:
        added = list(dict.fromkeys(state["added"] + added))
        original = state["original_view"]
    # 一旦发现外部编辑，后续重装也不能将旧快照标为可恢复。
    pristine = not state or current is None or digest(current) == state["installed_hash"]
    new_state = dict(release=release.name, profile=profile, hook=hook,
                     created_rc=state["created_rc"] if state else before is None,
                     original_view=original, installed_hash=digest(installed) if pristine else None,
                     interface_version=version, added=added)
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
        with build(release) as (base, env, version):
            changes = config_changes(base, env, release, state, version)
            commit(changes, PLUGIN, (state or {}).get("interface_version"), version)
    except BaseException:
        shutil.rmtree(release)
        raise
    if state:
        shutil.rmtree(previous_release(state), ignore_errors=True)
    print("场景编辑器已安装。请打开新终端运行 rviz2。没有同名命令时也可以输入 rviz。")
    print("如要在当前终端立即使用，请执行 source ~/.local/share/garage_scene_editor_rviz/env.sh")


def uninstall(state):
    if not state:
        print("当前用户没有通过本脚本安装的场景编辑器。")
        return
    rc = HOME / state["profile"]
    text, _ = edit_profile(read(rc), BLOCK, state, remove=True)
    release = previous_release(state)
    view = remove_view(read(DEFAULT), state, PLUGIN, scene_entries)
    commit({DEFAULT: view, rc: text, ENV: None, STATE: None},
           PLUGIN, state.get("interface_version"))
    shutil.rmtree(release, ignore_errors=True)
    if not any(ROOT.iterdir()):
        ROOT.rmdir()
    print("场景编辑器已卸载。请用新终端打开 RViz2。")


def main(action):
    with install_lock():
        run_locked(action)


def run_locked(action):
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
