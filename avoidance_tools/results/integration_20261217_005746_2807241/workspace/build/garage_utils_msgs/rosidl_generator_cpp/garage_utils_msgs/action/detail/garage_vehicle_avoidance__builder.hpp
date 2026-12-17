// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from garage_utils_msgs:action/GarageVehicleAvoidance.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__ACTION__DETAIL__GARAGE_VEHICLE_AVOIDANCE__BUILDER_HPP_
#define GARAGE_UTILS_MSGS__ACTION__DETAIL__GARAGE_VEHICLE_AVOIDANCE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "garage_utils_msgs/action/detail/garage_vehicle_avoidance__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_GarageVehicleAvoidance_Goal_behavior_tree
{
public:
  explicit Init_GarageVehicleAvoidance_Goal_behavior_tree(::garage_utils_msgs::action::GarageVehicleAvoidance_Goal & msg)
  : msg_(msg)
  {}
  ::garage_utils_msgs::action::GarageVehicleAvoidance_Goal behavior_tree(::garage_utils_msgs::action::GarageVehicleAvoidance_Goal::_behavior_tree_type arg)
  {
    msg_.behavior_tree = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::GarageVehicleAvoidance_Goal msg_;
};

class Init_GarageVehicleAvoidance_Goal_cars_information
{
public:
  explicit Init_GarageVehicleAvoidance_Goal_cars_information(::garage_utils_msgs::action::GarageVehicleAvoidance_Goal & msg)
  : msg_(msg)
  {}
  Init_GarageVehicleAvoidance_Goal_behavior_tree cars_information(::garage_utils_msgs::action::GarageVehicleAvoidance_Goal::_cars_information_type arg)
  {
    msg_.cars_information = std::move(arg);
    return Init_GarageVehicleAvoidance_Goal_behavior_tree(msg_);
  }

private:
  ::garage_utils_msgs::action::GarageVehicleAvoidance_Goal msg_;
};

class Init_GarageVehicleAvoidance_Goal_polygons
{
public:
  Init_GarageVehicleAvoidance_Goal_polygons()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GarageVehicleAvoidance_Goal_cars_information polygons(::garage_utils_msgs::action::GarageVehicleAvoidance_Goal::_polygons_type arg)
  {
    msg_.polygons = std::move(arg);
    return Init_GarageVehicleAvoidance_Goal_cars_information(msg_);
  }

private:
  ::garage_utils_msgs::action::GarageVehicleAvoidance_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::GarageVehicleAvoidance_Goal>()
{
  return garage_utils_msgs::action::builder::Init_GarageVehicleAvoidance_Goal_polygons();
}

}  // namespace garage_utils_msgs


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_GarageVehicleAvoidance_Result_reason
{
public:
  explicit Init_GarageVehicleAvoidance_Result_reason(::garage_utils_msgs::action::GarageVehicleAvoidance_Result & msg)
  : msg_(msg)
  {}
  ::garage_utils_msgs::action::GarageVehicleAvoidance_Result reason(::garage_utils_msgs::action::GarageVehicleAvoidance_Result::_reason_type arg)
  {
    msg_.reason = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::GarageVehicleAvoidance_Result msg_;
};

class Init_GarageVehicleAvoidance_Result_success
{
public:
  Init_GarageVehicleAvoidance_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GarageVehicleAvoidance_Result_reason success(::garage_utils_msgs::action::GarageVehicleAvoidance_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_GarageVehicleAvoidance_Result_reason(msg_);
  }

private:
  ::garage_utils_msgs::action::GarageVehicleAvoidance_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::GarageVehicleAvoidance_Result>()
{
  return garage_utils_msgs::action::builder::Init_GarageVehicleAvoidance_Result_success();
}

}  // namespace garage_utils_msgs


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_GarageVehicleAvoidance_Feedback_state
{
public:
  Init_GarageVehicleAvoidance_Feedback_state()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::garage_utils_msgs::action::GarageVehicleAvoidance_Feedback state(::garage_utils_msgs::action::GarageVehicleAvoidance_Feedback::_state_type arg)
  {
    msg_.state = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::GarageVehicleAvoidance_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::GarageVehicleAvoidance_Feedback>()
{
  return garage_utils_msgs::action::builder::Init_GarageVehicleAvoidance_Feedback_state();
}

}  // namespace garage_utils_msgs


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_GarageVehicleAvoidance_SendGoal_Request_goal
{
public:
  explicit Init_GarageVehicleAvoidance_SendGoal_Request_goal(::garage_utils_msgs::action::GarageVehicleAvoidance_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::garage_utils_msgs::action::GarageVehicleAvoidance_SendGoal_Request goal(::garage_utils_msgs::action::GarageVehicleAvoidance_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::GarageVehicleAvoidance_SendGoal_Request msg_;
};

class Init_GarageVehicleAvoidance_SendGoal_Request_goal_id
{
public:
  Init_GarageVehicleAvoidance_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GarageVehicleAvoidance_SendGoal_Request_goal goal_id(::garage_utils_msgs::action::GarageVehicleAvoidance_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_GarageVehicleAvoidance_SendGoal_Request_goal(msg_);
  }

private:
  ::garage_utils_msgs::action::GarageVehicleAvoidance_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::GarageVehicleAvoidance_SendGoal_Request>()
{
  return garage_utils_msgs::action::builder::Init_GarageVehicleAvoidance_SendGoal_Request_goal_id();
}

}  // namespace garage_utils_msgs


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_GarageVehicleAvoidance_SendGoal_Response_stamp
{
public:
  explicit Init_GarageVehicleAvoidance_SendGoal_Response_stamp(::garage_utils_msgs::action::GarageVehicleAvoidance_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::garage_utils_msgs::action::GarageVehicleAvoidance_SendGoal_Response stamp(::garage_utils_msgs::action::GarageVehicleAvoidance_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::GarageVehicleAvoidance_SendGoal_Response msg_;
};

class Init_GarageVehicleAvoidance_SendGoal_Response_accepted
{
public:
  Init_GarageVehicleAvoidance_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GarageVehicleAvoidance_SendGoal_Response_stamp accepted(::garage_utils_msgs::action::GarageVehicleAvoidance_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_GarageVehicleAvoidance_SendGoal_Response_stamp(msg_);
  }

private:
  ::garage_utils_msgs::action::GarageVehicleAvoidance_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::GarageVehicleAvoidance_SendGoal_Response>()
{
  return garage_utils_msgs::action::builder::Init_GarageVehicleAvoidance_SendGoal_Response_accepted();
}

}  // namespace garage_utils_msgs


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_GarageVehicleAvoidance_GetResult_Request_goal_id
{
public:
  Init_GarageVehicleAvoidance_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::garage_utils_msgs::action::GarageVehicleAvoidance_GetResult_Request goal_id(::garage_utils_msgs::action::GarageVehicleAvoidance_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::GarageVehicleAvoidance_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::GarageVehicleAvoidance_GetResult_Request>()
{
  return garage_utils_msgs::action::builder::Init_GarageVehicleAvoidance_GetResult_Request_goal_id();
}

}  // namespace garage_utils_msgs


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_GarageVehicleAvoidance_GetResult_Response_result
{
public:
  explicit Init_GarageVehicleAvoidance_GetResult_Response_result(::garage_utils_msgs::action::GarageVehicleAvoidance_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::garage_utils_msgs::action::GarageVehicleAvoidance_GetResult_Response result(::garage_utils_msgs::action::GarageVehicleAvoidance_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::GarageVehicleAvoidance_GetResult_Response msg_;
};

class Init_GarageVehicleAvoidance_GetResult_Response_status
{
public:
  Init_GarageVehicleAvoidance_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GarageVehicleAvoidance_GetResult_Response_result status(::garage_utils_msgs::action::GarageVehicleAvoidance_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_GarageVehicleAvoidance_GetResult_Response_result(msg_);
  }

private:
  ::garage_utils_msgs::action::GarageVehicleAvoidance_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::GarageVehicleAvoidance_GetResult_Response>()
{
  return garage_utils_msgs::action::builder::Init_GarageVehicleAvoidance_GetResult_Response_status();
}

}  // namespace garage_utils_msgs


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_GarageVehicleAvoidance_FeedbackMessage_feedback
{
public:
  explicit Init_GarageVehicleAvoidance_FeedbackMessage_feedback(::garage_utils_msgs::action::GarageVehicleAvoidance_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::garage_utils_msgs::action::GarageVehicleAvoidance_FeedbackMessage feedback(::garage_utils_msgs::action::GarageVehicleAvoidance_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::GarageVehicleAvoidance_FeedbackMessage msg_;
};

class Init_GarageVehicleAvoidance_FeedbackMessage_goal_id
{
public:
  Init_GarageVehicleAvoidance_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GarageVehicleAvoidance_FeedbackMessage_feedback goal_id(::garage_utils_msgs::action::GarageVehicleAvoidance_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_GarageVehicleAvoidance_FeedbackMessage_feedback(msg_);
  }

private:
  ::garage_utils_msgs::action::GarageVehicleAvoidance_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::GarageVehicleAvoidance_FeedbackMessage>()
{
  return garage_utils_msgs::action::builder::Init_GarageVehicleAvoidance_FeedbackMessage_goal_id();
}

}  // namespace garage_utils_msgs

#endif  // GARAGE_UTILS_MSGS__ACTION__DETAIL__GARAGE_VEHICLE_AVOIDANCE__BUILDER_HPP_
