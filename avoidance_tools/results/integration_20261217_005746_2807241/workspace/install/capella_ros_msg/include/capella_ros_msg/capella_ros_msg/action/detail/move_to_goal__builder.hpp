// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:action/MoveToGoal.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__ACTION__DETAIL__MOVE_TO_GOAL__BUILDER_HPP_
#define CAPELLA_ROS_MSG__ACTION__DETAIL__MOVE_TO_GOAL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/action/detail/move_to_goal__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_MoveToGoal_Goal_pose
{
public:
  Init_MoveToGoal_Goal_pose()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::capella_ros_msg::action::MoveToGoal_Goal pose(::capella_ros_msg::action::MoveToGoal_Goal::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::MoveToGoal_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::MoveToGoal_Goal>()
{
  return capella_ros_msg::action::builder::Init_MoveToGoal_Goal_pose();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_MoveToGoal_Result_success
{
public:
  Init_MoveToGoal_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::capella_ros_msg::action::MoveToGoal_Result success(::capella_ros_msg::action::MoveToGoal_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::MoveToGoal_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::MoveToGoal_Result>()
{
  return capella_ros_msg::action::builder::Init_MoveToGoal_Result_success();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_MoveToGoal_Feedback_cmd_angular
{
public:
  explicit Init_MoveToGoal_Feedback_cmd_angular(::capella_ros_msg::action::MoveToGoal_Feedback & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::MoveToGoal_Feedback cmd_angular(::capella_ros_msg::action::MoveToGoal_Feedback::_cmd_angular_type arg)
  {
    msg_.cmd_angular = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::MoveToGoal_Feedback msg_;
};

class Init_MoveToGoal_Feedback_cmd_linear
{
public:
  explicit Init_MoveToGoal_Feedback_cmd_linear(::capella_ros_msg::action::MoveToGoal_Feedback & msg)
  : msg_(msg)
  {}
  Init_MoveToGoal_Feedback_cmd_angular cmd_linear(::capella_ros_msg::action::MoveToGoal_Feedback::_cmd_linear_type arg)
  {
    msg_.cmd_linear = std::move(arg);
    return Init_MoveToGoal_Feedback_cmd_angular(msg_);
  }

private:
  ::capella_ros_msg::action::MoveToGoal_Feedback msg_;
};

class Init_MoveToGoal_Feedback_distance_remaining
{
public:
  explicit Init_MoveToGoal_Feedback_distance_remaining(::capella_ros_msg::action::MoveToGoal_Feedback & msg)
  : msg_(msg)
  {}
  Init_MoveToGoal_Feedback_cmd_linear distance_remaining(::capella_ros_msg::action::MoveToGoal_Feedback::_distance_remaining_type arg)
  {
    msg_.distance_remaining = std::move(arg);
    return Init_MoveToGoal_Feedback_cmd_linear(msg_);
  }

private:
  ::capella_ros_msg::action::MoveToGoal_Feedback msg_;
};

class Init_MoveToGoal_Feedback_current_yaw
{
public:
  explicit Init_MoveToGoal_Feedback_current_yaw(::capella_ros_msg::action::MoveToGoal_Feedback & msg)
  : msg_(msg)
  {}
  Init_MoveToGoal_Feedback_distance_remaining current_yaw(::capella_ros_msg::action::MoveToGoal_Feedback::_current_yaw_type arg)
  {
    msg_.current_yaw = std::move(arg);
    return Init_MoveToGoal_Feedback_distance_remaining(msg_);
  }

private:
  ::capella_ros_msg::action::MoveToGoal_Feedback msg_;
};

class Init_MoveToGoal_Feedback_current_pose
{
public:
  Init_MoveToGoal_Feedback_current_pose()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveToGoal_Feedback_current_yaw current_pose(::capella_ros_msg::action::MoveToGoal_Feedback::_current_pose_type arg)
  {
    msg_.current_pose = std::move(arg);
    return Init_MoveToGoal_Feedback_current_yaw(msg_);
  }

private:
  ::capella_ros_msg::action::MoveToGoal_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::MoveToGoal_Feedback>()
{
  return capella_ros_msg::action::builder::Init_MoveToGoal_Feedback_current_pose();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_MoveToGoal_SendGoal_Request_goal
{
public:
  explicit Init_MoveToGoal_SendGoal_Request_goal(::capella_ros_msg::action::MoveToGoal_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::MoveToGoal_SendGoal_Request goal(::capella_ros_msg::action::MoveToGoal_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::MoveToGoal_SendGoal_Request msg_;
};

class Init_MoveToGoal_SendGoal_Request_goal_id
{
public:
  Init_MoveToGoal_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveToGoal_SendGoal_Request_goal goal_id(::capella_ros_msg::action::MoveToGoal_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_MoveToGoal_SendGoal_Request_goal(msg_);
  }

private:
  ::capella_ros_msg::action::MoveToGoal_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::MoveToGoal_SendGoal_Request>()
{
  return capella_ros_msg::action::builder::Init_MoveToGoal_SendGoal_Request_goal_id();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_MoveToGoal_SendGoal_Response_stamp
{
public:
  explicit Init_MoveToGoal_SendGoal_Response_stamp(::capella_ros_msg::action::MoveToGoal_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::MoveToGoal_SendGoal_Response stamp(::capella_ros_msg::action::MoveToGoal_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::MoveToGoal_SendGoal_Response msg_;
};

class Init_MoveToGoal_SendGoal_Response_accepted
{
public:
  Init_MoveToGoal_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveToGoal_SendGoal_Response_stamp accepted(::capella_ros_msg::action::MoveToGoal_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_MoveToGoal_SendGoal_Response_stamp(msg_);
  }

private:
  ::capella_ros_msg::action::MoveToGoal_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::MoveToGoal_SendGoal_Response>()
{
  return capella_ros_msg::action::builder::Init_MoveToGoal_SendGoal_Response_accepted();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_MoveToGoal_GetResult_Request_goal_id
{
public:
  Init_MoveToGoal_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::capella_ros_msg::action::MoveToGoal_GetResult_Request goal_id(::capella_ros_msg::action::MoveToGoal_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::MoveToGoal_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::MoveToGoal_GetResult_Request>()
{
  return capella_ros_msg::action::builder::Init_MoveToGoal_GetResult_Request_goal_id();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_MoveToGoal_GetResult_Response_result
{
public:
  explicit Init_MoveToGoal_GetResult_Response_result(::capella_ros_msg::action::MoveToGoal_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::MoveToGoal_GetResult_Response result(::capella_ros_msg::action::MoveToGoal_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::MoveToGoal_GetResult_Response msg_;
};

class Init_MoveToGoal_GetResult_Response_status
{
public:
  Init_MoveToGoal_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveToGoal_GetResult_Response_result status(::capella_ros_msg::action::MoveToGoal_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_MoveToGoal_GetResult_Response_result(msg_);
  }

private:
  ::capella_ros_msg::action::MoveToGoal_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::MoveToGoal_GetResult_Response>()
{
  return capella_ros_msg::action::builder::Init_MoveToGoal_GetResult_Response_status();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_MoveToGoal_FeedbackMessage_feedback
{
public:
  explicit Init_MoveToGoal_FeedbackMessage_feedback(::capella_ros_msg::action::MoveToGoal_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::MoveToGoal_FeedbackMessage feedback(::capella_ros_msg::action::MoveToGoal_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::MoveToGoal_FeedbackMessage msg_;
};

class Init_MoveToGoal_FeedbackMessage_goal_id
{
public:
  Init_MoveToGoal_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveToGoal_FeedbackMessage_feedback goal_id(::capella_ros_msg::action::MoveToGoal_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_MoveToGoal_FeedbackMessage_feedback(msg_);
  }

private:
  ::capella_ros_msg::action::MoveToGoal_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::MoveToGoal_FeedbackMessage>()
{
  return capella_ros_msg::action::builder::Init_MoveToGoal_FeedbackMessage_goal_id();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__ACTION__DETAIL__MOVE_TO_GOAL__BUILDER_HPP_
