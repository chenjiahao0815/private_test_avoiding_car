// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from garage_utils_msgs:action/ComputeRightEdgePath.idl
// generated code does not contain a copyright notice

#ifndef GARAGE_UTILS_MSGS__ACTION__DETAIL__COMPUTE_RIGHT_EDGE_PATH__BUILDER_HPP_
#define GARAGE_UTILS_MSGS__ACTION__DETAIL__COMPUTE_RIGHT_EDGE_PATH__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "garage_utils_msgs/action/detail/compute_right_edge_path__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_ComputeRightEdgePath_Goal_car_pose
{
public:
  explicit Init_ComputeRightEdgePath_Goal_car_pose(::garage_utils_msgs::action::ComputeRightEdgePath_Goal & msg)
  : msg_(msg)
  {}
  ::garage_utils_msgs::action::ComputeRightEdgePath_Goal car_pose(::garage_utils_msgs::action::ComputeRightEdgePath_Goal::_car_pose_type arg)
  {
    msg_.car_pose = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::ComputeRightEdgePath_Goal msg_;
};

class Init_ComputeRightEdgePath_Goal_polygons
{
public:
  Init_ComputeRightEdgePath_Goal_polygons()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ComputeRightEdgePath_Goal_car_pose polygons(::garage_utils_msgs::action::ComputeRightEdgePath_Goal::_polygons_type arg)
  {
    msg_.polygons = std::move(arg);
    return Init_ComputeRightEdgePath_Goal_car_pose(msg_);
  }

private:
  ::garage_utils_msgs::action::ComputeRightEdgePath_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::ComputeRightEdgePath_Goal>()
{
  return garage_utils_msgs::action::builder::Init_ComputeRightEdgePath_Goal_polygons();
}

}  // namespace garage_utils_msgs


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_ComputeRightEdgePath_Result_poses
{
public:
  explicit Init_ComputeRightEdgePath_Result_poses(::garage_utils_msgs::action::ComputeRightEdgePath_Result & msg)
  : msg_(msg)
  {}
  ::garage_utils_msgs::action::ComputeRightEdgePath_Result poses(::garage_utils_msgs::action::ComputeRightEdgePath_Result::_poses_type arg)
  {
    msg_.poses = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::ComputeRightEdgePath_Result msg_;
};

class Init_ComputeRightEdgePath_Result_path
{
public:
  explicit Init_ComputeRightEdgePath_Result_path(::garage_utils_msgs::action::ComputeRightEdgePath_Result & msg)
  : msg_(msg)
  {}
  Init_ComputeRightEdgePath_Result_poses path(::garage_utils_msgs::action::ComputeRightEdgePath_Result::_path_type arg)
  {
    msg_.path = std::move(arg);
    return Init_ComputeRightEdgePath_Result_poses(msg_);
  }

private:
  ::garage_utils_msgs::action::ComputeRightEdgePath_Result msg_;
};

class Init_ComputeRightEdgePath_Result_reason
{
public:
  explicit Init_ComputeRightEdgePath_Result_reason(::garage_utils_msgs::action::ComputeRightEdgePath_Result & msg)
  : msg_(msg)
  {}
  Init_ComputeRightEdgePath_Result_path reason(::garage_utils_msgs::action::ComputeRightEdgePath_Result::_reason_type arg)
  {
    msg_.reason = std::move(arg);
    return Init_ComputeRightEdgePath_Result_path(msg_);
  }

private:
  ::garage_utils_msgs::action::ComputeRightEdgePath_Result msg_;
};

class Init_ComputeRightEdgePath_Result_success
{
public:
  Init_ComputeRightEdgePath_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ComputeRightEdgePath_Result_reason success(::garage_utils_msgs::action::ComputeRightEdgePath_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_ComputeRightEdgePath_Result_reason(msg_);
  }

private:
  ::garage_utils_msgs::action::ComputeRightEdgePath_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::ComputeRightEdgePath_Result>()
{
  return garage_utils_msgs::action::builder::Init_ComputeRightEdgePath_Result_success();
}

}  // namespace garage_utils_msgs


namespace garage_utils_msgs
{

namespace action
{


}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::ComputeRightEdgePath_Feedback>()
{
  return ::garage_utils_msgs::action::ComputeRightEdgePath_Feedback(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace garage_utils_msgs


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_ComputeRightEdgePath_SendGoal_Request_goal
{
public:
  explicit Init_ComputeRightEdgePath_SendGoal_Request_goal(::garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Request goal(::garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Request msg_;
};

class Init_ComputeRightEdgePath_SendGoal_Request_goal_id
{
public:
  Init_ComputeRightEdgePath_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ComputeRightEdgePath_SendGoal_Request_goal goal_id(::garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_ComputeRightEdgePath_SendGoal_Request_goal(msg_);
  }

private:
  ::garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Request>()
{
  return garage_utils_msgs::action::builder::Init_ComputeRightEdgePath_SendGoal_Request_goal_id();
}

}  // namespace garage_utils_msgs


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_ComputeRightEdgePath_SendGoal_Response_stamp
{
public:
  explicit Init_ComputeRightEdgePath_SendGoal_Response_stamp(::garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Response stamp(::garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Response msg_;
};

class Init_ComputeRightEdgePath_SendGoal_Response_accepted
{
public:
  Init_ComputeRightEdgePath_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ComputeRightEdgePath_SendGoal_Response_stamp accepted(::garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_ComputeRightEdgePath_SendGoal_Response_stamp(msg_);
  }

private:
  ::garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::ComputeRightEdgePath_SendGoal_Response>()
{
  return garage_utils_msgs::action::builder::Init_ComputeRightEdgePath_SendGoal_Response_accepted();
}

}  // namespace garage_utils_msgs


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_ComputeRightEdgePath_GetResult_Request_goal_id
{
public:
  Init_ComputeRightEdgePath_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Request goal_id(::garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Request>()
{
  return garage_utils_msgs::action::builder::Init_ComputeRightEdgePath_GetResult_Request_goal_id();
}

}  // namespace garage_utils_msgs


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_ComputeRightEdgePath_GetResult_Response_result
{
public:
  explicit Init_ComputeRightEdgePath_GetResult_Response_result(::garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Response result(::garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Response msg_;
};

class Init_ComputeRightEdgePath_GetResult_Response_status
{
public:
  Init_ComputeRightEdgePath_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ComputeRightEdgePath_GetResult_Response_result status(::garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_ComputeRightEdgePath_GetResult_Response_result(msg_);
  }

private:
  ::garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::ComputeRightEdgePath_GetResult_Response>()
{
  return garage_utils_msgs::action::builder::Init_ComputeRightEdgePath_GetResult_Response_status();
}

}  // namespace garage_utils_msgs


namespace garage_utils_msgs
{

namespace action
{

namespace builder
{

class Init_ComputeRightEdgePath_FeedbackMessage_feedback
{
public:
  explicit Init_ComputeRightEdgePath_FeedbackMessage_feedback(::garage_utils_msgs::action::ComputeRightEdgePath_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::garage_utils_msgs::action::ComputeRightEdgePath_FeedbackMessage feedback(::garage_utils_msgs::action::ComputeRightEdgePath_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::garage_utils_msgs::action::ComputeRightEdgePath_FeedbackMessage msg_;
};

class Init_ComputeRightEdgePath_FeedbackMessage_goal_id
{
public:
  Init_ComputeRightEdgePath_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ComputeRightEdgePath_FeedbackMessage_feedback goal_id(::garage_utils_msgs::action::ComputeRightEdgePath_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_ComputeRightEdgePath_FeedbackMessage_feedback(msg_);
  }

private:
  ::garage_utils_msgs::action::ComputeRightEdgePath_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::garage_utils_msgs::action::ComputeRightEdgePath_FeedbackMessage>()
{
  return garage_utils_msgs::action::builder::Init_ComputeRightEdgePath_FeedbackMessage_goal_id();
}

}  // namespace garage_utils_msgs

#endif  // GARAGE_UTILS_MSGS__ACTION__DETAIL__COMPUTE_RIGHT_EDGE_PATH__BUILDER_HPP_
