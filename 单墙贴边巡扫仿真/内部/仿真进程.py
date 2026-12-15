"""在持有域锁时清理本测试的进程，并检查 Gazebo 端口。"""
import errno
import os
from pathlib import Path
import re
import signal
import socket
import sys
import time


def session_dir(proc, domain):
    env = (proc / 'environ').read_bytes().split(b'\0')
    if f'ROS_DOMAIN_ID={domain}'.encode() not in env:
        return None
    for item in env:
        match = re.fullmatch(rb'ROS_LOG_DIR=(/tmp/single-wall-sweep\.[A-Za-z0-9]{8})/ros_logs', item)
        if match and b'CYCLONEDDS_URI=file://' + match[1] + b'/cyclone.xml' in env:
            return os.fsdecode(match[1])
    return None


def terminate_owned(domain, run, stale):
    deadline = time.monotonic() + 7
    notified = set()
    while True:
        found = []
        for proc in Path('/proc').glob('[0-9]*'):
            try:
                pid = int(proc.name)
                if pid == os.getpid():
                    continue
                owner = session_dir(proc, domain)
                if owner is None or (stale and owner == run) or (not stale and owner != run):
                    continue
                found.append(pid)
                try:
                    fd = os.pidfd_open(pid)
                except OSError as exc:
                    if exc.errno == errno.EINVAL:
                        continue  # 进程退出或切换线程组时，下一轮重新核对。
                    raise
                try:
                    if session_dir(proc, domain) != owner:
                        continue
                    sig = signal.SIGKILL if time.monotonic() >= deadline else signal.SIGTERM
                    if (pid, sig) not in notified:
                        if stale:
                            print(f'清理旧巡扫进程 PID {pid}，会话 {owner}', flush=True)
                        signal.pidfd_send_signal(fd, sig)
                        notified.add((pid, sig))
                finally:
                    os.close(fd)
            except (FileNotFoundError, ProcessLookupError, PermissionError):
                continue
        if not found:
            return
        if time.monotonic() > deadline + 4:
            sys.exit(f'巡扫进程仍未退出：{found}')
        time.sleep(.2)


if __name__ == '__main__':
    mode, domain, port, run = sys.argv[1:]
    terminate_owned(domain, run, stale=(mode == 'prepare'))
    if mode == 'prepare':
        with socket.socket() as sock:
            sock.setsockopt(socket.SOL_SOCKET, socket.SO_REUSEADDR, 1)
            try:
                sock.bind(('0.0.0.0', int(port)))
                sock.listen()
            except OSError as exc:
                sys.exit(f'Gazebo 端口 {port} 无法使用：{exc}。已停止启动。')
