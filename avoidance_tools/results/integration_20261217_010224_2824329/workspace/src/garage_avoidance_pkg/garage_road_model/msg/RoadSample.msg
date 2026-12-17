# 长边上的一个采样点 header.frame_id  map，长度单位米，角度单位弧度
float64 x           # 采样点 x
float64 y           # 采样点 y
float64 yaw         # 切线朝向，沿本侧边从 start_cap 指向 end_cap
float64 s           # 从本侧边起点累计的弧长，严格递增
bool corner         # 侧边的拐角；该处没有唯一切线和朝内法线
