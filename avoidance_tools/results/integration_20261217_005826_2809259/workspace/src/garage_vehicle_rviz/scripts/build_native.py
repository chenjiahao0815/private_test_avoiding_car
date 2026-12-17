"""在目标机上构建，避免复制其他电脑的二进制库或依赖仿真镜像。"""
import os
from pathlib import Path
import shlex
import subprocess
import tempfile

from ament_index_python.packages import PackageNotFoundError, get_package_prefix


SOURCE = Path(__file__).resolve().parents[1]


def build_package(src, work, prefix, *, plugin=False):
    args = ["cmake", "-S", str(src), "-B", str(work), "-DCMAKE_BUILD_TYPE=Release",
            f"-DCMAKE_INSTALL_PREFIX={prefix}", "-DBUILD_TESTING=OFF"]
    if plugin:
        args += ["-DGARAGE_BUILD_NAV2_VIEW=OFF"]
    print("正在编译 RViz2 插件…" if plugin else "正在编译车辆消息…", flush=True)
    for command in (args, ["cmake", "--build", str(work), "--parallel", "2"],
                    ["cmake", "--install", str(work)]):
        result = subprocess.run(command, stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                                text=True, errors="replace")
        if result.returncode:
            print(result.stdout, flush=True)
            result.check_returncode()


def add_path(key, value):
    os.environ[key] = os.pathsep.join(filter(None, [str(value), os.environ.get(key)]))


def activate_script(prefix, messages):
    # 所有路径由本机环境生成。仅当当前 shell 没有 rviz 命令时才提供简称。
    distro = shlex.quote(os.environ["ROS_DISTRO"])
    base = Path(get_package_prefix("rviz2"))
    if not (base / "setup.bash").is_file():
        base = Path("/opt/ros") / os.environ["ROS_DISTRO"]
    lines = [
        '# 由车辆插件安装脚本生成。保留已有的 ROS 版本和 rviz 命令。',
        'if [ -z "${ROS_VERSION:-}" ]; then',
        '  if [ -n "${ZSH_VERSION:-}" ]; then',
        f'    . {shlex.quote(str(base / "setup.zsh"))}',
        '  else',
        f'    . {shlex.quote(str(base / "setup.bash"))}',
        '  fi',
        'fi',
        f'if [ "${{ROS_VERSION:-}}" = 2 ] && [ "${{ROS_DISTRO:-}}" = {distro} ]; then'
    ]

    def export(key, directory, first):
        path = shlex.quote(str(directory))
        # 消息包放在搜索路径末尾，让业务工作空间的完整消息包具有优先权。
        tail = f'${{{key}:+":${key}"}}'
        head = f'${{{key}:+"${key}:"}}'
        value = path + tail if first else head + path
        lines.extend([f'  case ":${{{key}:-}}:" in',
                      f'    *:{path}:*) ;;',
                      f'    *) export {key}={value} ;;', '  esac'])

    for path in (prefix, messages):
        export("AMENT_PREFIX_PATH", path, path == prefix)
        export("LD_LIBRARY_PATH", path / "lib", path == prefix)
    for folder in ("lib", "local/lib"):
        for package in ("site-packages", "dist-packages"):
            for path in messages.glob(f"{folder}/python*/{package}"):
                if (path / "capella_ros_msg").is_dir():
                    export("PYTHONPATH", path, False)
    lines += ["  if ! command -v rviz >/dev/null 2>&1; then alias rviz=rviz2; fi", "fi"]
    return "\n".join(lines) + "\n"


def build(release):
    # 重装时不要把上一版本私有的兼容消息包当成外部依赖。
    for key in ("AMENT_PREFIX_PATH", "LD_LIBRARY_PATH", "CMAKE_PREFIX_PATH", "PYTHONPATH"):
        if key in os.environ:
            os.environ[key] = os.pathsep.join(
                p for p in os.environ[key].split(os.pathsep)
                if p and not Path(p).is_relative_to(release.parent))
    base_config = Path(get_package_prefix("rviz_common")) / "share/rviz_common/default.rviz"
    prefix = release / "plugin"
    with tempfile.TemporaryDirectory(prefix="garage-rviz-build-") as directory:
        work = Path(directory)
        try:
            messages = Path(get_package_prefix("capella_ros_msg"))
            print("使用当前 ROS 环境的车辆消息包", messages, flush=True)
        except PackageNotFoundError:
            print("本机没有 capella_ros_msg，将在插件目录内编译两条车辆消息。", flush=True)
            messages = release / "interfaces"
            build_package(SOURCE / "interfaces", work / "interfaces", messages)
        add_path("CMAKE_PREFIX_PATH", messages)
        add_path("AMENT_PREFIX_PATH", messages)
        add_path("LD_LIBRARY_PATH", messages / "lib")
        build_package(SOURCE, work / "plugin", prefix, plugin=True)
    lib = prefix / "lib/libgarage_vehicle_rviz.so"
    index = prefix / "share/ament_index/resource_index/rviz_common__pluginlib__plugin/garage_vehicle_rviz"
    if not index.is_file() or not (prefix / index.read_text().strip()).is_file():
        raise RuntimeError("缺少 RViz 插件索引")
    # 在子进程中验证动态库可加载，失败时不改用户的默认视图。
    subprocess.run(["python3", "-c", "import ctypes,sys; ctypes.CDLL(sys.argv[1])",
                    str(lib)], check=True)
    return base_config, activate_script(prefix, messages)
