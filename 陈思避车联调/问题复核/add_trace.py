"""只对本次试验临时目录中的源码副本加入时钟日志，不改策略。"""
from pathlib import Path
src=Path('diag_source/src')
p=src/'wait_for_far_side.cpp'
s=p.read_text()
s=s.replace('    if (status() == BT::NodeStatus::IDLE) {','''    const double t_trace = TrafficObservations::now();
    if (status()==BT::NodeStatus::IDLE || t_trace-prev_trace_>.15) {
      RCLCPP_INFO(node_->get_logger(),"TRACE tick status=%d now=%.4f started=%.4f last=%.4f right=%.4f",
        (int)status(),t_trace,traffic_->started_at,traffic_->last_vehicle_at,traffic_->right_started_at);
    }
    prev_trace_=t_trace;
    if (status() == BT::NodeStatus::IDLE) {''').replace('  double latestVehicle(', '  double prev_trace_=0.0;\n  double latestVehicle(')
s=s.replace('        if (at >= traffic_->started_at) {','''        RCLCPP_INFO(node_->get_logger(),"TRACE all now=%.4f sent=%.4f n=%zu at=%.4f started=%.4f last=%.4f",
          TrafficObservations::now(),publicationTime(info),msg->results.size(),at,traffic_->started_at,traffic_->last_vehicle_at);
        if (at >= traffic_->started_at) {''')
p.write_text(s)
p=src/'stop_when_cars_gone.cpp'
s=p.read_text().replace('    if (traffic->right_started_at == 0.0) {','''    RCLCPP_INFO(node_->get_logger(),"TRACE edge now=%.4f started=%.4f last=%.4f right=%.4f",
      now,traffic->started_at,traffic->last_vehicle_at,traffic->right_started_at);
    if (traffic->right_started_at == 0.0) {''')
p.write_text(s)
