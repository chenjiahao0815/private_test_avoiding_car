"""在目标机上构建，避免复制其他电脑的二进制库或依赖仿真镜像。"""
import os
import shutil
from contextlib import contextmanager
from pathlib import Path
import shlex
import subprocess
import tempfile

from ament_index_python.packages import PackageNotFoundError, get_package_prefix
from rviz_install_common import shared_prefix


SOURCE = Path(__file__).resolve().parents[1]


def build_package(src, work, prefix, *, plugin=False):
    args = ["cmake", "-S", str(src), "-B", str(work), "-DCMAKE_BUILD_TYPE=Release",
            f"-DCMAKE_INSTALL_PREFIX={prefix}", "-DBUILD_TESTING=OFF"]
    if plugin:
        args += ["-DBUILD_CORE_ONLY=OFF"]
    print("正在编译 RViz2 插件…" if plugin else "正在编译共享消息…", flush=True)
    for command in (args, ["cmake", "--build", str(work), "--parallel", "2"],
                    ["cmake", "--install", str(work)]):
        result = subprocess.run(command, stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                                text=True, errors="replace")
        if result.returncode:
            print(result.stdout, flush=True)
            result.check_returncode()


def add_path(key, value):
    os.environ[key] = os.pathsep.join(filter(None, [str(value), os.environ.get(key)]))


def activate_script(prefix, prefixes):
    # 所有路径由本机环境生成。仅当当前 shell 没有 rviz 命令时才提供简称。
    distro = shlex.quote(os.environ["ROS_DISTRO"])
    base = Path(get_package_prefix("rviz2"))
    if not (base / "setup.bash").is_file():
        base = Path("/opt/ros") / os.environ["ROS_DISTRO"]
    lines = [
        '# 由场景编辑器插件安装脚本生成。保留已有的 ROS 版本和 rviz 命令。',
        'if [ -z "${ROS_VERSION:-}" ]; then',
        '  if [ -n "${ZSH_VERSION:-}" ]; then',
        f'    . {shlex.quote(str(base / "setup.zsh"))}',
        '  else',
        f'    . {shlex.quote(str(base / "setup.bash"))}',
        '  fi',
        'fi',
        f'if [ "${{ROS_VERSION:-}}" = 2 ] && [ "${{ROS_DISTRO:-}}" = {distro} ]; then'
    ]

    def export(key, directory):
        path = shlex.quote(str(directory))
        # 优先使用构建时验证过的接口，避免不完整包遮蔽共享接口。
        tail = f'${{{key}:+":${key}"}}'
        value = path + tail
        lines.extend([f'  case ":${{{key}:-}}:" in',
                      f'    *:{path}:*) ;;',
                      f'    *) export {key}={value} ;;', '  esac'])

    for path in (*reversed(prefixes), prefix):
        export("AMENT_PREFIX_PATH", path)
        export("LD_LIBRARY_PATH", path / "lib")
    for messages in prefixes:
        for folder in ("lib", "local/lib"):
            for package in ("site-packages", "dist-packages"):
                for path in messages.glob(f"{folder}/python*/{package}"):
                    if any((path / pkg).is_dir() for pkg in REQUIRED):
                        export("PYTHONPATH", path)
    lines += ["  if ! command -v rviz >/dev/null 2>&1; then alias rviz=rviz2; fi", "fi"]
    return "\n".join(lines) + "\n"


REQUIRED = {
    "capella_ros_msg": {"car_detect_single": "CarDetectSingle",
                        "car_detect_array": "CarDetectArray",
                        "lane_center_paths": "LaneCenterPaths"},
    "garage_utils_msgs": {"polygons": "Polygons"},
}


def complete(prefix, pkg):
    include = prefix / "include"
    if not (prefix / "share" / pkg / "cmake" / f"{pkg}Config.cmake").is_file():
        return False
    if not all(any((base / pkg / "msg" / f"{name}.hpp").is_file()
                   for base in (include / pkg, include)) for name in REQUIRED[pkg]):
        return False
    lib = prefix / "lib" / f"lib{pkg}__rosidl_typesupport_cpp.so"
    symbols = [f"rosidl_typesupport_cpp__get_message_type_support_handle__{pkg}__msg__{name}"
               for name in REQUIRED[pkg].values()]
    check = ("import ctypes,sys; lib=ctypes.CDLL(sys.argv[1]); "
             "sys.exit(not all(hasattr(lib,s) for s in sys.argv[2:]))")
    return lib.is_file() and subprocess.run(["python3", "-c", check, str(lib), *symbols],
                                             stderr=subprocess.DEVNULL).returncode == 0


def external():
    try:
        packages = {pkg: Path(get_package_prefix(pkg)) for pkg in REQUIRED}
    except PackageNotFoundError:
        return []
    if all(complete(path, pkg) for pkg, path in packages.items()):
        return list(dict.fromkeys(packages.values()))
    return []


@contextmanager
def build(release):
    version = (SOURCE / "interfaces/interface_version").read_text().strip()
    shared = shared_prefix(version)
    existed = shared.exists()
    try:
        yield build_plugin(release, shared, version)
    except BaseException:
        if not existed and shared.exists() and not (shared / "consumers.json").exists():
            shutil.rmtree(shared)
        raise


def build_plugin(release, shared, version):
    # 重装时不要把上一版本私有的兼容消息包当成外部依赖。
    for key in ("AMENT_PREFIX_PATH", "LD_LIBRARY_PATH", "CMAKE_PREFIX_PATH", "PYTHONPATH"):
        if key in os.environ:
            os.environ[key] = os.pathsep.join(
                p for p in os.environ[key].split(os.pathsep)
                if p and not Path(p).is_relative_to(release.parent)
                and not Path(p).is_relative_to(shared.parent.parent))
    base_config = Path(get_package_prefix("rviz_common")) / "share/rviz_common/default.rviz"
    prefix = release / "plugin"
    with tempfile.TemporaryDirectory(prefix="garage-rviz-build-") as directory:
        work = Path(directory)
        prefixes = external()
        if prefixes:
            version = None
            print("使用当前 ROS 环境的完整消息包", prefixes, flush=True)
        else:
            if os.environ["ROS_DISTRO"] != "humble":
                raise RuntimeError("离线接口仅支持 Humble")
            if shared.exists() and not (shared / "consumers.json").is_file():
                raise RuntimeError(f"已有未登记的接口目录，已保留：{shared}")
            if not shared.exists():
                for pkg in REQUIRED:
                    build_package(SOURCE / "interfaces" / pkg, work / pkg, shared)
            if not all(complete(shared, pkg) for pkg in REQUIRED):
                raise RuntimeError(f"共享接口不完整，已停止安装：{shared}")
            prefixes = [shared]
        for path in reversed(prefixes):
            add_path("CMAKE_PREFIX_PATH", path)
            add_path("AMENT_PREFIX_PATH", path)
            add_path("LD_LIBRARY_PATH", path / "lib")
        build_package(SOURCE, work / "plugin", prefix, plugin=True)
    lib = prefix / "lib/libgarage_scene_editor_rviz.so"
    index = prefix / "share/ament_index/resource_index/rviz_common__pluginlib__plugin/garage_scene_editor_rviz"
    if not index.is_file() or not (prefix / index.read_text().strip()).is_file():
        raise RuntimeError("缺少 RViz 插件索引")
    # 在子进程中验证动态库可加载，失败时不改用户的默认视图。
    subprocess.run(["python3", "-c", "import ctypes,sys; ctypes.CDLL(sys.argv[1])",
                    str(lib)], check=True)
    return base_config, activate_script(prefix, prefixes), version
