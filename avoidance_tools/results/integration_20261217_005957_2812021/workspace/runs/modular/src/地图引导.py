"""只绘制任务和点车引导。车辆图层完全由 RViz 插件管理。"""
from math import cos, sin, tau

from geometry_msgs.msg import Point
from visualization_msgs.msg import Marker, MarkerArray


def markers(geometry, robot, guide):
    array = MarkerArray()

    def line(name, i, pts, width, rgb, z, close=False):
        m = Marker()
        m.header.frame_id = "map"
        m.ns, m.id, m.type = name, i, Marker.LINE_STRIP
        m.pose.orientation.w = 1.0
        m.scale.x = width
        m.color.r, m.color.g, m.color.b = rgb
        m.color.a = 1.0
        m.points = [Point(x=float(p[0]), y=float(p[1]), z=z) for p in pts]
        if close:
            m.points.append(m.points[0])
        array.markers.append(m)
        return m

    for i, road in enumerate(geometry["corridors"]):
        line("roads", i, road["polygon"], .065, (.90, .46, .04), .045, True)
    line("mission", 0, geometry["route"], .115, (.02, .45, .80), .055)
    if robot:
        x, y, a = robot
        arrow = [(x-.52*cos(a), y-.52*sin(a)), (x+1.12*cos(a), y+1.12*sin(a))]
        m = line("robot", 0, arrow, .56, (.02, .62, .31), .20)
        m.type = Marker.ARROW
        m.scale.y, m.scale.z = 1.12, .64
    if guide:
        x, y = guide
        ring = [(x+.46*cos(tau*i/32), y+.46*sin(tau*i/32)) for i in range(32)]
        line("click", 0, ring, .135, (1., .01, .80), .18, True)
    else:
        m = Marker()
        m.header.frame_id = "map"
        m.ns, m.id, m.action = "click", 0, Marker.DELETE
        array.markers.append(m)
    return array
