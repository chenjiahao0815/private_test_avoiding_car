"""只操作本轮的虚拟 X11 显示器。不直接创建或发布车辆数据。"""
import ctypes as c
import os
from pathlib import Path
import re
import subprocess
import time

import numpy as np
from PIL import ImageGrab


class VirtualMouse:
    def __init__(self, out, pid):
        self.out, self.pid = out, pid
        self.display = os.environ["DISPLAY"]
        if (not re.fullmatch(r":[0-9]{3,4}", self.display)
                or os.environ.get("XAUTHORITY") != str(out.parent / "auth")
                or os.environ.get("ROS_DOMAIN_ID") != "187"):
            raise RuntimeError("自动点击仅允许在本轮虚拟显示器执行")
        self.check()
        self.x = c.CDLL("libX11.so.6")
        self.xt = c.CDLL("libXtst.so.6")
        self.x.XOpenDisplay.restype = c.c_void_p
        self.conn = c.c_void_p(self.x.XOpenDisplay(self.display.encode()))
        if not self.conn:
            raise RuntimeError("无法连接测试显示器")

    def check(self):
        os.kill(self.pid, 0)
        tree = subprocess.check_output(["xwininfo", "-root", "-tree"], text=True)
        if (str(self.out/"scene/view.rviz") not in tree
                or "1490x880+24+24" not in tree or "798x771+373+71" not in tree):
            raise RuntimeError("RViz 视图或布局有变，停止自动点击")

    def frame(self):
        return ImageGrab.grab(xdisplay=self.display)

    def save(self, label):
        self.frame().crop((24, 24, 1514, 904)).save(self.out/(label+".png"))

    def click(self, x, y):
        self.check()
        self.xt.XTestFakeMotionEvent(self.conn, -1, int(x), int(y), 0)
        self.xt.XTestFakeButtonEvent(self.conn, 1, 1, 0)
        self.xt.XTestFakeButtonEvent(self.conn, 1, 0, 40)
        self.x.XSync(self.conn, 0)
        time.sleep(.09)

    def arm(self):
        self.click(1245, 476)   # 加选 /car_information_all
        self.click(1297, 587)   # 放置车辆

    def place(self):
        # 读取真实地图内的品红色引导圈，避免依赖机器人速度推算落点。
        frame = self.frame()
        rgb = np.asarray(frame)[95:866, 397:1195, :3]
        r, g, b = rgb.transpose(2, 0, 1)
        yy, xx = np.where((r > 215) & (g < 65) & (b > 155))
        if len(xx) < 30 or not (15 < np.ptp(xx) < 42 and 15 < np.ptp(yy) < 42):
            self.save("未找到引导圈")
            raise RuntimeError("未能定位 RViz 地图中的点车引导圈")
        x = int((xx.min()+xx.max())/2)+397
        y = int((yy.min()+yy.max())/2)+95
        self.click(x, y)
        return x, y

    def remove(self):
        self.click(1297, 847)   # 删除选中

    def close(self):
        self.x.XCloseDisplay(self.conn)
