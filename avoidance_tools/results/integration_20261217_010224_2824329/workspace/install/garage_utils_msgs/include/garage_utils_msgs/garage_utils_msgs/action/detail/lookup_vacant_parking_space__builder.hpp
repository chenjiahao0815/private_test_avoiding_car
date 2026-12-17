// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from garage_utils_msgs:action/LookupVacantParkingSpace.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__ACTION__DETAIL__LOOKUP_VACANT_PARKING_SPACE__BUILDER_HPP_
#define GARAGE_UTILS_MSGS__ACTION__DETAIL__LOOKUP_VACANT_PARKING_SPACE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "garage_utils_msgs/action/detail/lookup_vacant_parking_space__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_LookupVacantParkingSpace_Goal_timeout
{
public:
  Init_LookupVacantParkingSpace_Goal_timeout()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::garage_utils_msgs::action::LookupVacantParkingSpace_Goal timeout(::garage_utils_msgs::action::LookupVacantParkingSpace_Goal::_timeout_type arg)
  {
    msg_.timeout = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::LookupVacantParkingSpace_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::LookupVacantParkingSpace_Goal>()
{
  return garage_utils_msgs::action::builder::Init_LookupVacantParkingSpace_Goal_timeout();
}

}  // namespace garage_utils_msgs


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_LookupVacantParkingSpace_Result_pose
{
public:
  Init_LookupVacantParkingSpace_Result_pose()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::garage_utils_msgs::action::LookupVacantParkingSpace_Result pose(::garage_utils_msgs::action::LookupVacantParkingSpace_Result::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::LookupVacantParkingSpace_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::LookupVacantParkingSpace_Result>()
{
  return garage_utils_msgs::action::builder::Init_LookupVacantParkingSpace_Result_pose();
}

}  // namespace garage_utils_msgs


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_LookupVacantParkingSpace_Feedback_cost_time
{
public:
  Init_LookupVacantParkingSpace_Feedback_cost_time()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::garage_utils_msgs::action::LookupVacantParkingSpace_Feedback cost_time(::garage_utils_msgs::action::LookupVacantParkingSpace_Feedback::_cost_time_type arg)
  {
    msg_.cost_time = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::LookupVacantParkingSpace_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::LookupVacantParkingSpace_Feedback>()
{
  return garage_utils_msgs::action::builder::Init_LookupVacantParkingSpace_Feedback_cost_time();
}

}  // namespace garage_utils_msgs


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_LookupVacantParkingSpace_SendGoal_Request_goal
{
public:
  explicit Init_LookupVacantParkingSpace_SendGoal_Request_goal(::garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Request goal(::garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Request msg_;
};

class Init_LookupVacantParkingSpace_SendGoal_Request_goal_id
{
public:
  Init_LookupVacantParkingSpace_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LookupVacantParkingSpace_SendGoal_Request_goal goal_id(::garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_LookupVacantParkingSpace_SendGoal_Request_goal(msg_);
  }

private:
  ::garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Request>()
{
  return garage_utils_msgs::action::builder::Init_LookupVacantParkingSpace_SendGoal_Request_goal_id();
}

}  // namespace garage_utils_msgs


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_LookupVacantParkingSpace_SendGoal_Response_stamp
{
public:
  explicit Init_LookupVacantParkingSpace_SendGoal_Response_stamp(::garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Response stamp(::garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Response msg_;
};

class Init_LookupVacantParkingSpace_SendGoal_Response_accepted
{
public:
  Init_LookupVacantParkingSpace_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LookupVacantParkingSpace_SendGoal_Response_stamp accepted(::garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_LookupVacantParkingSpace_SendGoal_Response_stamp(msg_);
  }

private:
  ::garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::LookupVacantParkingSpace_SendGoal_Response>()
{
  return garage_utils_msgs::action::builder::Init_LookupVacantParkingSpace_SendGoal_Response_accepted();
}

}  // namespace garage_utils_msgs


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_LookupVacantParkingSpace_GetResult_Request_goal_id
{
public:
  Init_LookupVacantParkingSpace_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Request goal_id(::garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Request>()
{
  return garage_utils_msgs::action::builder::Init_LookupVacantParkingSpace_GetResult_Request_goal_id();
}

}  // namespace garage_utils_msgs


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_LookupVacantParkingSpace_GetResult_Response_result
{
public:
  explicit Init_LookupVacantParkingSpace_GetResult_Response_result(::garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Response result(::garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Response msg_;
};

class Init_LookupVacantParkingSpace_GetResult_Response_status
{
public:
  Init_LookupVacantParkingSpace_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LookupVacantParkingSpace_GetResult_Response_result status(::garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_LookupVacantParkingSpace_GetResult_Response_result(msg_);
  }

private:
  ::garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::LookupVacantParkingSpace_GetResult_Response>()
{
  return garage_utils_msgs::action::builder::Init_LookupVacantParkingSpace_GetResult_Response_status();
}

}  // namespace garage_utils_msgs


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_LookupVacantParkingSpace_FeedbackMessage_feedback
{
public:
  explicit Init_LookupVacantParkingSpace_FeedbackMessage_feedback(::garage_utils_msgs::action::LookupVacantParkingSpace_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::garage_utils_msgs::action::LookupVacantParkingSpace_FeedbackMessage feedback(::garage_utils_msgs::action::LookupVacantParkingSpace_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::LookupVacantParkingSpace_FeedbackMessage msg_;
};

class Init_LookupVacantParkingSpace_FeedbackMessage_goal_id
{
public:
  Init_LookupVacantParkingSpace_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LookupVacantParkingSpace_FeedbackMessage_feedback goal_id(::garage_utils_msgs::action::LookupVacantParkingSpace_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_LookupVacantParkingSpace_FeedbackMessage_feedback(msg_);
  }

private:
  ::garage_utils_msgs::action::LookupVacantParkingSpace_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::LookupVacantParkingSpace_FeedbackMessage>()
{
  return garage_utils_msgs::action::builder::Init_LookupVacantParkingSpace_FeedbackMessage_goal_id();
}

}  // namespace garage_utils_msgs

#endif  // GARAGE_UTILS_MSGS__ACTION__DETAIL__LOOKUP_VACANT_PARKING_SPACE__BUILDER_HPP_
