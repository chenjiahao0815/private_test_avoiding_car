// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_service_interfaces:action/Undock.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_SERVICE_INTERFACES__ACTION__DETAIL__UNDOCK__BUILDER_HPP_
#define CAPELLA_ROS_SERVICE_INTERFACES__ACTION__DETAIL__UNDOCK__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_service_interfaces/action/detail/undock__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_service_interfaces
{

namespace action
{


}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_service_interfaces::action::Undock_Goal>()
{
  return ::capella_ros_service_interfaces::action::Undock_Goal(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace capella_ros_service_interfaces


namespace capella_ros_service_interfaces
{

namespace action
{

namespace builder
{

class Init_Undock_Result_sees_charger
{
public:
  explicit Init_Undock_Result_sees_charger(::capella_ros_service_interfaces::action::Undock_Result & msg)
  : msg_(msg)
  {}
  ::capella_ros_service_interfaces::action::Undock_Result sees_charger(::capella_ros_service_interfaces::action::Undock_Result::_sees_charger_type arg)
  {
    msg_.sees_charger = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_service_interfaces::action::Undock_Result msg_;
};

class Init_Undock_Result_success
{
public:
  explicit Init_Undock_Result_success(::capella_ros_service_interfaces::action::Undock_Result & msg)
  : msg_(msg)
  {}
  Init_Undock_Result_sees_charger success(::capella_ros_service_interfaces::action::Undock_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_Undock_Result_sees_charger(msg_);
  }

private:
  ::capella_ros_service_interfaces::action::Undock_Result msg_;
};

class Init_Undock_Result_is_docked
{
public:
  Init_Undock_Result_is_docked()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Undock_Result_success is_docked(::capella_ros_service_interfaces::action::Undock_Result::_is_docked_type arg)
  {
    msg_.is_docked = std::move(arg);
    return Init_Undock_Result_success(msg_);
  }

private:
  ::capella_ros_service_interfaces::action::Undock_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_service_interfaces::action::Undock_Result>()
{
  return capella_ros_service_interfaces::action::builder::Init_Undock_Result_is_docked();
}

}  // namespace capella_ros_service_interfaces


namespace capella_ros_service_interfaces
{

namespace action
{


}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_service_interfaces::action::Undock_Feedback>()
{
  return ::capella_ros_service_interfaces::action::Undock_Feedback(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace capella_ros_service_interfaces


namespace capella_ros_service_interfaces
{

namespace action
{

namespace builder
{

class Init_Undock_SendGoal_Request_goal
{
public:
  explicit Init_Undock_SendGoal_Request_goal(::capella_ros_service_interfaces::action::Undock_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::capella_ros_service_interfaces::action::Undock_SendGoal_Request goal(::capella_ros_service_interfaces::action::Undock_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_service_interfaces::action::Undock_SendGoal_Request msg_;
};

class Init_Undock_SendGoal_Request_goal_id
{
public:
  Init_Undock_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Undock_SendGoal_Request_goal goal_id(::capella_ros_service_interfaces::action::Undock_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_Undock_SendGoal_Request_goal(msg_);
  }

private:
  ::capella_ros_service_interfaces::action::Undock_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_service_interfaces::action::Undock_SendGoal_Request>()
{
  return capella_ros_service_interfaces::action::builder::Init_Undock_SendGoal_Request_goal_id();
}

}  // namespace capella_ros_service_interfaces


namespace capella_ros_service_interfaces
{

namespace action
{

namespace builder
{

class Init_Undock_SendGoal_Response_stamp
{
public:
  explicit Init_Undock_SendGoal_Response_stamp(::capella_ros_service_interfaces::action::Undock_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::capella_ros_service_interfaces::action::Undock_SendGoal_Response stamp(::capella_ros_service_interfaces::action::Undock_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_service_interfaces::action::Undock_SendGoal_Response msg_;
};

class Init_Undock_SendGoal_Response_accepted
{
public:
  Init_Undock_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Undock_SendGoal_Response_stamp accepted(::capella_ros_service_interfaces::action::Undock_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_Undock_SendGoal_Response_stamp(msg_);
  }

private:
  ::capella_ros_service_interfaces::action::Undock_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_service_interfaces::action::Undock_SendGoal_Response>()
{
  return capella_ros_service_interfaces::action::builder::Init_Undock_SendGoal_Response_accepted();
}

}  // namespace capella_ros_service_interfaces


namespace capella_ros_service_interfaces
{

namespace action
{

namespace builder
{

class Init_Undock_GetResult_Request_goal_id
{
public:
  Init_Undock_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::capella_ros_service_interfaces::action::Undock_GetResult_Request goal_id(::capella_ros_service_interfaces::action::Undock_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_service_interfaces::action::Undock_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_service_interfaces::action::Undock_GetResult_Request>()
{
  return capella_ros_service_interfaces::action::builder::Init_Undock_GetResult_Request_goal_id();
}

}  // namespace capella_ros_service_interfaces


namespace capella_ros_service_interfaces
{

namespace action
{

namespace builder
{

class Init_Undock_GetResult_Response_result
{
public:
  explicit Init_Undock_GetResult_Response_result(::capella_ros_service_interfaces::action::Undock_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::capella_ros_service_interfaces::action::Undock_GetResult_Response result(::capella_ros_service_interfaces::action::Undock_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_service_interfaces::action::Undock_GetResult_Response msg_;
};

class Init_Undock_GetResult_Response_status
{
public:
  Init_Undock_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Undock_GetResult_Response_result status(::capella_ros_service_interfaces::action::Undock_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_Undock_GetResult_Response_result(msg_);
  }

private:
  ::capella_ros_service_interfaces::action::Undock_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_service_interfaces::action::Undock_GetResult_Response>()
{
  return capella_ros_service_interfaces::action::builder::Init_Undock_GetResult_Response_status();
}

}  // namespace capella_ros_service_interfaces


namespace capella_ros_service_interfaces
{

namespace action
{

namespace builder
{

class Init_Undock_FeedbackMessage_feedback
{
public:
  explicit Init_Undock_FeedbackMessage_feedback(::capella_ros_service_interfaces::action::Undock_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::capella_ros_service_interfaces::action::Undock_FeedbackMessage feedback(::capella_ros_service_interfaces::action::Undock_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_service_interfaces::action::Undock_FeedbackMessage msg_;
};

class Init_Undock_FeedbackMessage_goal_id
{
public:
  Init_Undock_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Undock_FeedbackMessage_feedback goal_id(::capella_ros_service_interfaces::action::Undock_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_Undock_FeedbackMessage_feedback(msg_);
  }

private:
  ::capella_ros_service_interfaces::action::Undock_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_service_interfaces::action::Undock_FeedbackMessage>()
{
  return capella_ros_service_interfaces::action::builder::Init_Undock_FeedbackMessage_goal_id();
}

}  // namespace capella_ros_service_interfaces

#endif  // CAPELLA_ROS_SERVICE_INTERFACES__ACTION__DETAIL__UNDOCK__BUILDER_HPP_
