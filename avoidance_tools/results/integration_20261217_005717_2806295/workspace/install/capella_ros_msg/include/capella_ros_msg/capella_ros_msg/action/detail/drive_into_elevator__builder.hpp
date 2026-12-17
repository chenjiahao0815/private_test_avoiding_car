// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:action/DriveIntoElevator.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__ACTION__DETAIL__DRIVE_INTO_ELEVATOR__BUILDER_HPP_
#define CAPELLA_ROS_MSG__ACTION__DETAIL__DRIVE_INTO_ELEVATOR__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/action/detail/drive_into_elevator__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_DriveIntoElevator_Goal_pose
{
public:
  Init_DriveIntoElevator_Goal_pose()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::capella_ros_msg::action::DriveIntoElevator_Goal pose(::capella_ros_msg::action::DriveIntoElevator_Goal::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::DriveIntoElevator_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::DriveIntoElevator_Goal>()
{
  return capella_ros_msg::action::builder::Init_DriveIntoElevator_Goal_pose();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_DriveIntoElevator_Result_execution_time
{
public:
  explicit Init_DriveIntoElevator_Result_execution_time(::capella_ros_msg::action::DriveIntoElevator_Result & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::DriveIntoElevator_Result execution_time(::capella_ros_msg::action::DriveIntoElevator_Result::_execution_time_type arg)
  {
    msg_.execution_time = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::DriveIntoElevator_Result msg_;
};

class Init_DriveIntoElevator_Result_success
{
public:
  Init_DriveIntoElevator_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DriveIntoElevator_Result_execution_time success(::capella_ros_msg::action::DriveIntoElevator_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_DriveIntoElevator_Result_execution_time(msg_);
  }

private:
  ::capella_ros_msg::action::DriveIntoElevator_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::DriveIntoElevator_Result>()
{
  return capella_ros_msg::action::builder::Init_DriveIntoElevator_Result_success();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_DriveIntoElevator_Feedback_distance_remaining
{
public:
  explicit Init_DriveIntoElevator_Feedback_distance_remaining(::capella_ros_msg::action::DriveIntoElevator_Feedback & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::DriveIntoElevator_Feedback distance_remaining(::capella_ros_msg::action::DriveIntoElevator_Feedback::_distance_remaining_type arg)
  {
    msg_.distance_remaining = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::DriveIntoElevator_Feedback msg_;
};

class Init_DriveIntoElevator_Feedback_execution_time_enter_the_elevator
{
public:
  explicit Init_DriveIntoElevator_Feedback_execution_time_enter_the_elevator(::capella_ros_msg::action::DriveIntoElevator_Feedback & msg)
  : msg_(msg)
  {}
  Init_DriveIntoElevator_Feedback_distance_remaining execution_time_enter_the_elevator(::capella_ros_msg::action::DriveIntoElevator_Feedback::_execution_time_enter_the_elevator_type arg)
  {
    msg_.execution_time_enter_the_elevator = std::move(arg);
    return Init_DriveIntoElevator_Feedback_distance_remaining(msg_);
  }

private:
  ::capella_ros_msg::action::DriveIntoElevator_Feedback msg_;
};

class Init_DriveIntoElevator_Feedback_execution_time_turn_the_pose
{
public:
  explicit Init_DriveIntoElevator_Feedback_execution_time_turn_the_pose(::capella_ros_msg::action::DriveIntoElevator_Feedback & msg)
  : msg_(msg)
  {}
  Init_DriveIntoElevator_Feedback_execution_time_enter_the_elevator execution_time_turn_the_pose(::capella_ros_msg::action::DriveIntoElevator_Feedback::_execution_time_turn_the_pose_type arg)
  {
    msg_.execution_time_turn_the_pose = std::move(arg);
    return Init_DriveIntoElevator_Feedback_execution_time_enter_the_elevator(msg_);
  }

private:
  ::capella_ros_msg::action::DriveIntoElevator_Feedback msg_;
};

class Init_DriveIntoElevator_Feedback_execution_time_navigate_to_pose
{
public:
  explicit Init_DriveIntoElevator_Feedback_execution_time_navigate_to_pose(::capella_ros_msg::action::DriveIntoElevator_Feedback & msg)
  : msg_(msg)
  {}
  Init_DriveIntoElevator_Feedback_execution_time_turn_the_pose execution_time_navigate_to_pose(::capella_ros_msg::action::DriveIntoElevator_Feedback::_execution_time_navigate_to_pose_type arg)
  {
    msg_.execution_time_navigate_to_pose = std::move(arg);
    return Init_DriveIntoElevator_Feedback_execution_time_turn_the_pose(msg_);
  }

private:
  ::capella_ros_msg::action::DriveIntoElevator_Feedback msg_;
};

class Init_DriveIntoElevator_Feedback_state
{
public:
  Init_DriveIntoElevator_Feedback_state()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DriveIntoElevator_Feedback_execution_time_navigate_to_pose state(::capella_ros_msg::action::DriveIntoElevator_Feedback::_state_type arg)
  {
    msg_.state = std::move(arg);
    return Init_DriveIntoElevator_Feedback_execution_time_navigate_to_pose(msg_);
  }

private:
  ::capella_ros_msg::action::DriveIntoElevator_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::DriveIntoElevator_Feedback>()
{
  return capella_ros_msg::action::builder::Init_DriveIntoElevator_Feedback_state();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_DriveIntoElevator_SendGoal_Request_goal
{
public:
  explicit Init_DriveIntoElevator_SendGoal_Request_goal(::capella_ros_msg::action::DriveIntoElevator_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::DriveIntoElevator_SendGoal_Request goal(::capella_ros_msg::action::DriveIntoElevator_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::DriveIntoElevator_SendGoal_Request msg_;
};

class Init_DriveIntoElevator_SendGoal_Request_goal_id
{
public:
  Init_DriveIntoElevator_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DriveIntoElevator_SendGoal_Request_goal goal_id(::capella_ros_msg::action::DriveIntoElevator_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_DriveIntoElevator_SendGoal_Request_goal(msg_);
  }

private:
  ::capella_ros_msg::action::DriveIntoElevator_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::DriveIntoElevator_SendGoal_Request>()
{
  return capella_ros_msg::action::builder::Init_DriveIntoElevator_SendGoal_Request_goal_id();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_DriveIntoElevator_SendGoal_Response_stamp
{
public:
  explicit Init_DriveIntoElevator_SendGoal_Response_stamp(::capella_ros_msg::action::DriveIntoElevator_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::DriveIntoElevator_SendGoal_Response stamp(::capella_ros_msg::action::DriveIntoElevator_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::DriveIntoElevator_SendGoal_Response msg_;
};

class Init_DriveIntoElevator_SendGoal_Response_accepted
{
public:
  Init_DriveIntoElevator_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DriveIntoElevator_SendGoal_Response_stamp accepted(::capella_ros_msg::action::DriveIntoElevator_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_DriveIntoElevator_SendGoal_Response_stamp(msg_);
  }

private:
  ::capella_ros_msg::action::DriveIntoElevator_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::DriveIntoElevator_SendGoal_Response>()
{
  return capella_ros_msg::action::builder::Init_DriveIntoElevator_SendGoal_Response_accepted();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_DriveIntoElevator_GetResult_Request_goal_id
{
public:
  Init_DriveIntoElevator_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::capella_ros_msg::action::DriveIntoElevator_GetResult_Request goal_id(::capella_ros_msg::action::DriveIntoElevator_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::DriveIntoElevator_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::DriveIntoElevator_GetResult_Request>()
{
  return capella_ros_msg::action::builder::Init_DriveIntoElevator_GetResult_Request_goal_id();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_DriveIntoElevator_GetResult_Response_result
{
public:
  explicit Init_DriveIntoElevator_GetResult_Response_result(::capella_ros_msg::action::DriveIntoElevator_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::DriveIntoElevator_GetResult_Response result(::capella_ros_msg::action::DriveIntoElevator_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::DriveIntoElevator_GetResult_Response msg_;
};

class Init_DriveIntoElevator_GetResult_Response_status
{
public:
  Init_DriveIntoElevator_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DriveIntoElevator_GetResult_Response_result status(::capella_ros_msg::action::DriveIntoElevator_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_DriveIntoElevator_GetResult_Response_result(msg_);
  }

private:
  ::capella_ros_msg::action::DriveIntoElevator_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::DriveIntoElevator_GetResult_Response>()
{
  return capella_ros_msg::action::builder::Init_DriveIntoElevator_GetResult_Response_status();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_DriveIntoElevator_FeedbackMessage_feedback
{
public:
  explicit Init_DriveIntoElevator_FeedbackMessage_feedback(::capella_ros_msg::action::DriveIntoElevator_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::DriveIntoElevator_FeedbackMessage feedback(::capella_ros_msg::action::DriveIntoElevator_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::DriveIntoElevator_FeedbackMessage msg_;
};

class Init_DriveIntoElevator_FeedbackMessage_goal_id
{
public:
  Init_DriveIntoElevator_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DriveIntoElevator_FeedbackMessage_feedback goal_id(::capella_ros_msg::action::DriveIntoElevator_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_DriveIntoElevator_FeedbackMessage_feedback(msg_);
  }

private:
  ::capella_ros_msg::action::DriveIntoElevator_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::DriveIntoElevator_FeedbackMessage>()
{
  return capella_ros_msg::action::builder::Init_DriveIntoElevator_FeedbackMessage_goal_id();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__ACTION__DETAIL__DRIVE_INTO_ELEVATOR__BUILDER_HPP_
