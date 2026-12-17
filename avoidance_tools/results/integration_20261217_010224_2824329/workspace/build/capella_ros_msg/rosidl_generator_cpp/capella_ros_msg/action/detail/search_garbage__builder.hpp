// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from capella_ros_msg:action/SearchGarbage.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__ACTION__DETAIL__SEARCH_GARBAGE__BUILDER_HPP_
#define CAPELLA_ROS_MSG__ACTION__DETAIL__SEARCH_GARBAGE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "capella_ros_msg/action/detail/search_garbage__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_SearchGarbage_Goal_class_id
{
public:
  explicit Init_SearchGarbage_Goal_class_id(::capella_ros_msg::action::SearchGarbage_Goal & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::SearchGarbage_Goal class_id(::capella_ros_msg::action::SearchGarbage_Goal::_class_id_type arg)
  {
    msg_.class_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::SearchGarbage_Goal msg_;
};

class Init_SearchGarbage_Goal_pose
{
public:
  Init_SearchGarbage_Goal_pose()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SearchGarbage_Goal_class_id pose(::capella_ros_msg::action::SearchGarbage_Goal::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return Init_SearchGarbage_Goal_class_id(msg_);
  }

private:
  ::capella_ros_msg::action::SearchGarbage_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::SearchGarbage_Goal>()
{
  return capella_ros_msg::action::builder::Init_SearchGarbage_Goal_pose();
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
auto build<::capella_ros_msg::action::SearchGarbage_Result>()
{
  return ::capella_ros_msg::action::SearchGarbage_Result(rosidl_runtime_cpp::MessageInitialization::ZERO);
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
auto build<::capella_ros_msg::action::SearchGarbage_Feedback>()
{
  return ::capella_ros_msg::action::SearchGarbage_Feedback(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_SearchGarbage_SendGoal_Request_goal
{
public:
  explicit Init_SearchGarbage_SendGoal_Request_goal(::capella_ros_msg::action::SearchGarbage_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::SearchGarbage_SendGoal_Request goal(::capella_ros_msg::action::SearchGarbage_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::SearchGarbage_SendGoal_Request msg_;
};

class Init_SearchGarbage_SendGoal_Request_goal_id
{
public:
  Init_SearchGarbage_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SearchGarbage_SendGoal_Request_goal goal_id(::capella_ros_msg::action::SearchGarbage_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_SearchGarbage_SendGoal_Request_goal(msg_);
  }

private:
  ::capella_ros_msg::action::SearchGarbage_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::SearchGarbage_SendGoal_Request>()
{
  return capella_ros_msg::action::builder::Init_SearchGarbage_SendGoal_Request_goal_id();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_SearchGarbage_SendGoal_Response_stamp
{
public:
  explicit Init_SearchGarbage_SendGoal_Response_stamp(::capella_ros_msg::action::SearchGarbage_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::SearchGarbage_SendGoal_Response stamp(::capella_ros_msg::action::SearchGarbage_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::SearchGarbage_SendGoal_Response msg_;
};

class Init_SearchGarbage_SendGoal_Response_accepted
{
public:
  Init_SearchGarbage_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SearchGarbage_SendGoal_Response_stamp accepted(::capella_ros_msg::action::SearchGarbage_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_SearchGarbage_SendGoal_Response_stamp(msg_);
  }

private:
  ::capella_ros_msg::action::SearchGarbage_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::SearchGarbage_SendGoal_Response>()
{
  return capella_ros_msg::action::builder::Init_SearchGarbage_SendGoal_Response_accepted();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_SearchGarbage_GetResult_Request_goal_id
{
public:
  Init_SearchGarbage_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::capella_ros_msg::action::SearchGarbage_GetResult_Request goal_id(::capella_ros_msg::action::SearchGarbage_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::SearchGarbage_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::SearchGarbage_GetResult_Request>()
{
  return capella_ros_msg::action::builder::Init_SearchGarbage_GetResult_Request_goal_id();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_SearchGarbage_GetResult_Response_result
{
public:
  explicit Init_SearchGarbage_GetResult_Response_result(::capella_ros_msg::action::SearchGarbage_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::SearchGarbage_GetResult_Response result(::capella_ros_msg::action::SearchGarbage_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::SearchGarbage_GetResult_Response msg_;
};

class Init_SearchGarbage_GetResult_Response_status
{
public:
  Init_SearchGarbage_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SearchGarbage_GetResult_Response_result status(::capella_ros_msg::action::SearchGarbage_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_SearchGarbage_GetResult_Response_result(msg_);
  }

private:
  ::capella_ros_msg::action::SearchGarbage_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::SearchGarbage_GetResult_Response>()
{
  return capella_ros_msg::action::builder::Init_SearchGarbage_GetResult_Response_status();
}

}  // namespace capella_ros_msg


namespace capella_ros_msg
{

namespace action
{

namespace builder
{

class Init_SearchGarbage_FeedbackMessage_feedback
{
public:
  explicit Init_SearchGarbage_FeedbackMessage_feedback(::capella_ros_msg::action::SearchGarbage_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::capella_ros_msg::action::SearchGarbage_FeedbackMessage feedback(::capella_ros_msg::action::SearchGarbage_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::capella_ros_msg::action::SearchGarbage_FeedbackMessage msg_;
};

class Init_SearchGarbage_FeedbackMessage_goal_id
{
public:
  Init_SearchGarbage_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SearchGarbage_FeedbackMessage_feedback goal_id(::capella_ros_msg::action::SearchGarbage_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_SearchGarbage_FeedbackMessage_feedback(msg_);
  }

private:
  ::capella_ros_msg::action::SearchGarbage_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::capella_ros_msg::action::SearchGarbage_FeedbackMessage>()
{
  return capella_ros_msg::action::builder::Init_SearchGarbage_FeedbackMessage_goal_id();
}

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__ACTION__DETAIL__SEARCH_GARBAGE__BUILDER_HPP_
