// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:action/FindCarAvoidancePoint.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__ACTION__DETAIL__FIND_CAR_AVOIDANCE_POINT__BUILDER_HPP_
#define CAPELLA_ROS_MSG__ACTION__DETAIL__FIND_CAR_AVOIDANCE_POINT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/action/detail/find_car_avoidance_point__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_FindCarAvoidancePoint_Goal_enable_far_side
{
public:
  explicit Init_FindCarAvoidancePoint_Goal_enable_far_side(::capella_ros_msg::action::FindCarAvoidancePoint_Goal & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::FindCarAvoidancePoint_Goal enable_far_side(::capella_ros_msg::action::FindCarAvoidancePoint_Goal::_enable_far_side_type arg)
  {
    msg_.enable_far_side = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::FindCarAvoidancePoint_Goal msg_;
};

class Init_FindCarAvoidancePoint_Goal_car_pose
{
public:
  explicit Init_FindCarAvoidancePoint_Goal_car_pose(::capella_ros_msg::action::FindCarAvoidancePoint_Goal & msg)
  : msg_(msg)
  {}
  Init_FindCarAvoidancePoint_Goal_enable_far_side car_pose(::capella_ros_msg::action::FindCarAvoidancePoint_Goal::_car_pose_type arg)
  {
    msg_.car_pose = std::move(arg);
    return Init_FindCarAvoidancePoint_Goal_enable_far_side(msg_);
  }

private:
  ::capella_ros_msg::action::FindCarAvoidancePoint_Goal msg_;
};

class Init_FindCarAvoidancePoint_Goal_car_size
{
public:
  explicit Init_FindCarAvoidancePoint_Goal_car_size(::capella_ros_msg::action::FindCarAvoidancePoint_Goal & msg)
  : msg_(msg)
  {}
  Init_FindCarAvoidancePoint_Goal_car_pose car_size(::capella_ros_msg::action::FindCarAvoidancePoint_Goal::_car_size_type arg)
  {
    msg_.car_size = std::move(arg);
    return Init_FindCarAvoidancePoint_Goal_car_pose(msg_);
  }

private:
  ::capella_ros_msg::action::FindCarAvoidancePoint_Goal msg_;
};

class Init_FindCarAvoidancePoint_Goal_polygons
{
public:
  Init_FindCarAvoidancePoint_Goal_polygons()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FindCarAvoidancePoint_Goal_car_size polygons(::capella_ros_msg::action::FindCarAvoidancePoint_Goal::_polygons_type arg)
  {
    msg_.polygons = std::move(arg);
    return Init_FindCarAvoidancePoint_Goal_car_size(msg_);
  }

private:
  ::capella_ros_msg::action::FindCarAvoidancePoint_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::FindCarAvoidancePoint_Goal>()
{
  return capella_ros_msg::action::builder::Init_FindCarAvoidancePoint_Goal_polygons();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_FindCarAvoidancePoint_Result_side
{
public:
  explicit Init_FindCarAvoidancePoint_Result_side(::capella_ros_msg::action::FindCarAvoidancePoint_Result & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::FindCarAvoidancePoint_Result side(::capella_ros_msg::action::FindCarAvoidancePoint_Result::_side_type arg)
  {
    msg_.side = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::FindCarAvoidancePoint_Result msg_;
};

class Init_FindCarAvoidancePoint_Result_pose
{
public:
  Init_FindCarAvoidancePoint_Result_pose()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FindCarAvoidancePoint_Result_side pose(::capella_ros_msg::action::FindCarAvoidancePoint_Result::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return Init_FindCarAvoidancePoint_Result_side(msg_);
  }

private:
  ::capella_ros_msg::action::FindCarAvoidancePoint_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::FindCarAvoidancePoint_Result>()
{
  return capella_ros_msg::action::builder::Init_FindCarAvoidancePoint_Result_pose();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{


}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::FindCarAvoidancePoint_Feedback>()
{
  return ::capella_ros_msg::action::FindCarAvoidancePoint_Feedback(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_FindCarAvoidancePoint_SendGoal_Request_goal
{
public:
  explicit Init_FindCarAvoidancePoint_SendGoal_Request_goal(::capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Request goal(::capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Request msg_;
};

class Init_FindCarAvoidancePoint_SendGoal_Request_goal_id
{
public:
  Init_FindCarAvoidancePoint_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FindCarAvoidancePoint_SendGoal_Request_goal goal_id(::capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_FindCarAvoidancePoint_SendGoal_Request_goal(msg_);
  }

private:
  ::capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Request>()
{
  return capella_ros_msg::action::builder::Init_FindCarAvoidancePoint_SendGoal_Request_goal_id();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_FindCarAvoidancePoint_SendGoal_Response_stamp
{
public:
  explicit Init_FindCarAvoidancePoint_SendGoal_Response_stamp(::capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Response stamp(::capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Response msg_;
};

class Init_FindCarAvoidancePoint_SendGoal_Response_accepted
{
public:
  Init_FindCarAvoidancePoint_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FindCarAvoidancePoint_SendGoal_Response_stamp accepted(::capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_FindCarAvoidancePoint_SendGoal_Response_stamp(msg_);
  }

private:
  ::capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::FindCarAvoidancePoint_SendGoal_Response>()
{
  return capella_ros_msg::action::builder::Init_FindCarAvoidancePoint_SendGoal_Response_accepted();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_FindCarAvoidancePoint_GetResult_Request_goal_id
{
public:
  Init_FindCarAvoidancePoint_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Request goal_id(::capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Request>()
{
  return capella_ros_msg::action::builder::Init_FindCarAvoidancePoint_GetResult_Request_goal_id();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_FindCarAvoidancePoint_GetResult_Response_result
{
public:
  explicit Init_FindCarAvoidancePoint_GetResult_Response_result(::capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Response result(::capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Response msg_;
};

class Init_FindCarAvoidancePoint_GetResult_Response_status
{
public:
  Init_FindCarAvoidancePoint_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FindCarAvoidancePoint_GetResult_Response_result status(::capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_FindCarAvoidancePoint_GetResult_Response_result(msg_);
  }

private:
  ::capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::FindCarAvoidancePoint_GetResult_Response>()
{
  return capella_ros_msg::action::builder::Init_FindCarAvoidancePoint_GetResult_Response_status();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_FindCarAvoidancePoint_FeedbackMessage_feedback
{
public:
  explicit Init_FindCarAvoidancePoint_FeedbackMessage_feedback(::capella_ros_msg::action::FindCarAvoidancePoint_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::FindCarAvoidancePoint_FeedbackMessage feedback(::capella_ros_msg::action::FindCarAvoidancePoint_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::FindCarAvoidancePoint_FeedbackMessage msg_;
};

class Init_FindCarAvoidancePoint_FeedbackMessage_goal_id
{
public:
  Init_FindCarAvoidancePoint_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FindCarAvoidancePoint_FeedbackMessage_feedback goal_id(::capella_ros_msg::action::FindCarAvoidancePoint_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_FindCarAvoidancePoint_FeedbackMessage_feedback(msg_);
  }

private:
  ::capella_ros_msg::action::FindCarAvoidancePoint_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::FindCarAvoidancePoint_FeedbackMessage>()
{
  return capella_ros_msg::action::builder::Init_FindCarAvoidancePoint_FeedbackMessage_goal_id();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__ACTION__DETAIL__FIND_CAR_AVOIDANCE_POINT__BUILDER_HPP_
