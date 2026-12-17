// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:action/FollowPerson.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__ACTION__DETAIL__FOLLOW_PERSON__BUILDER_HPP_
#define CAPELLA_ROS_MSG__ACTION__DETAIL__FOLLOW_PERSON__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/action/detail/follow_person__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_FollowPerson_Goal_execute_timeout
{
public:
  explicit Init_FollowPerson_Goal_execute_timeout(::capella_ros_msg::action::FollowPerson_Goal & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::FollowPerson_Goal execute_timeout(::capella_ros_msg::action::FollowPerson_Goal::_execute_timeout_type arg)
  {
    msg_.execute_timeout = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::FollowPerson_Goal msg_;
};

class Init_FollowPerson_Goal_start_timeout
{
public:
  Init_FollowPerson_Goal_start_timeout()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FollowPerson_Goal_execute_timeout start_timeout(::capella_ros_msg::action::FollowPerson_Goal::_start_timeout_type arg)
  {
    msg_.start_timeout = std::move(arg);
    return Init_FollowPerson_Goal_execute_timeout(msg_);
  }

private:
  ::capella_ros_msg::action::FollowPerson_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::FollowPerson_Goal>()
{
  return capella_ros_msg::action::builder::Init_FollowPerson_Goal_start_timeout();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_FollowPerson_Result_exit
{
public:
  Init_FollowPerson_Result_exit()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::capella_ros_msg::action::FollowPerson_Result exit(::capella_ros_msg::action::FollowPerson_Result::_exit_type arg)
  {
    msg_.exit = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::FollowPerson_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::FollowPerson_Result>()
{
  return capella_ros_msg::action::builder::Init_FollowPerson_Result_exit();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_FollowPerson_Feedback_status
{
public:
  Init_FollowPerson_Feedback_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::capella_ros_msg::action::FollowPerson_Feedback status(::capella_ros_msg::action::FollowPerson_Feedback::_status_type arg)
  {
    msg_.status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::FollowPerson_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::FollowPerson_Feedback>()
{
  return capella_ros_msg::action::builder::Init_FollowPerson_Feedback_status();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_FollowPerson_SendGoal_Request_goal
{
public:
  explicit Init_FollowPerson_SendGoal_Request_goal(::capella_ros_msg::action::FollowPerson_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::FollowPerson_SendGoal_Request goal(::capella_ros_msg::action::FollowPerson_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::FollowPerson_SendGoal_Request msg_;
};

class Init_FollowPerson_SendGoal_Request_goal_id
{
public:
  Init_FollowPerson_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FollowPerson_SendGoal_Request_goal goal_id(::capella_ros_msg::action::FollowPerson_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_FollowPerson_SendGoal_Request_goal(msg_);
  }

private:
  ::capella_ros_msg::action::FollowPerson_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::FollowPerson_SendGoal_Request>()
{
  return capella_ros_msg::action::builder::Init_FollowPerson_SendGoal_Request_goal_id();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_FollowPerson_SendGoal_Response_stamp
{
public:
  explicit Init_FollowPerson_SendGoal_Response_stamp(::capella_ros_msg::action::FollowPerson_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::FollowPerson_SendGoal_Response stamp(::capella_ros_msg::action::FollowPerson_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::FollowPerson_SendGoal_Response msg_;
};

class Init_FollowPerson_SendGoal_Response_accepted
{
public:
  Init_FollowPerson_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FollowPerson_SendGoal_Response_stamp accepted(::capella_ros_msg::action::FollowPerson_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_FollowPerson_SendGoal_Response_stamp(msg_);
  }

private:
  ::capella_ros_msg::action::FollowPerson_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::FollowPerson_SendGoal_Response>()
{
  return capella_ros_msg::action::builder::Init_FollowPerson_SendGoal_Response_accepted();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_FollowPerson_GetResult_Request_goal_id
{
public:
  Init_FollowPerson_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::capella_ros_msg::action::FollowPerson_GetResult_Request goal_id(::capella_ros_msg::action::FollowPerson_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::FollowPerson_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::FollowPerson_GetResult_Request>()
{
  return capella_ros_msg::action::builder::Init_FollowPerson_GetResult_Request_goal_id();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_FollowPerson_GetResult_Response_result
{
public:
  explicit Init_FollowPerson_GetResult_Response_result(::capella_ros_msg::action::FollowPerson_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::FollowPerson_GetResult_Response result(::capella_ros_msg::action::FollowPerson_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::FollowPerson_GetResult_Response msg_;
};

class Init_FollowPerson_GetResult_Response_status
{
public:
  Init_FollowPerson_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FollowPerson_GetResult_Response_result status(::capella_ros_msg::action::FollowPerson_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_FollowPerson_GetResult_Response_result(msg_);
  }

private:
  ::capella_ros_msg::action::FollowPerson_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::FollowPerson_GetResult_Response>()
{
  return capella_ros_msg::action::builder::Init_FollowPerson_GetResult_Response_status();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_FollowPerson_FeedbackMessage_feedback
{
public:
  explicit Init_FollowPerson_FeedbackMessage_feedback(::capella_ros_msg::action::FollowPerson_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::FollowPerson_FeedbackMessage feedback(::capella_ros_msg::action::FollowPerson_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::FollowPerson_FeedbackMessage msg_;
};

class Init_FollowPerson_FeedbackMessage_goal_id
{
public:
  Init_FollowPerson_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FollowPerson_FeedbackMessage_feedback goal_id(::capella_ros_msg::action::FollowPerson_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_FollowPerson_FeedbackMessage_feedback(msg_);
  }

private:
  ::capella_ros_msg::action::FollowPerson_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::FollowPerson_FeedbackMessage>()
{
  return capella_ros_msg::action::builder::Init_FollowPerson_FeedbackMessage_goal_id();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__ACTION__DETAIL__FOLLOW_PERSON__BUILDER_HPP_
