// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from capella_ros_msg:action/SearchGarbage.idl
// generated code does not contain a copyright notice

#ifndef CAPELLA_ROS_MSG__ACTION__DETAIL__SEARCH_GARBAGE__STRUCT_HPP_
#define CAPELLA_ROS_MSG__ACTION__DETAIL__SEARCH_GARBAGE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'pose'
#include "geometry_msgs/msg/detail/pose_stamped__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__action__SearchGarbage_Goal __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__action__SearchGarbage_Goal __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct SearchGarbage_Goal_
{
  using Type = SearchGarbage_Goal_<ContainerAllocator>;

  explicit SearchGarbage_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : pose(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->class_id = 0;
    }
  }

  explicit SearchGarbage_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : pose(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->class_id = 0;
    }
  }

  // field types and members
  using _pose_type =
    geometry_msgs::msg::PoseStamped_<ContainerAllocator>;
  _pose_type pose;
  using _class_id_type =
    int8_t;
  _class_id_type class_id;

  // setters for named parameter idiom
  Type & set__pose(
    const geometry_msgs::msg::PoseStamped_<ContainerAllocator> & _arg)
  {
    this->pose = _arg;
    return *this;
  }
  Type & set__class_id(
    const int8_t & _arg)
  {
    this->class_id = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::action::SearchGarbage_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::action::SearchGarbage_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::action::SearchGarbage_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::action::SearchGarbage_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::action::SearchGarbage_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::action::SearchGarbage_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::action::SearchGarbage_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::action::SearchGarbage_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__action__SearchGarbage_Goal
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__action__SearchGarbage_Goal
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SearchGarbage_Goal_ & other) const
  {
    if (this->pose != other.pose) {
      return false;
    }
    if (this->class_id != other.class_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const SearchGarbage_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SearchGarbage_Goal_

// alias to use template instance with default allocator
using SearchGarbage_Goal =
  capella_ros_msg::action::SearchGarbage_Goal_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace capella_ros_msg


#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__action__SearchGarbage_Result __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__action__SearchGarbage_Result __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct SearchGarbage_Result_
{
  using Type = SearchGarbage_Result_<ContainerAllocator>;

  explicit SearchGarbage_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->structure_needs_at_least_one_member = 0;
    }
  }

  explicit SearchGarbage_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->structure_needs_at_least_one_member = 0;
    }
  }

  // field types and members
  using _structure_needs_at_least_one_member_type =
    uint8_t;
  _structure_needs_at_least_one_member_type structure_needs_at_least_one_member;


  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::action::SearchGarbage_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::action::SearchGarbage_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::action::SearchGarbage_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::action::SearchGarbage_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::action::SearchGarbage_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::action::SearchGarbage_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::action::SearchGarbage_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::action::SearchGarbage_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__action__SearchGarbage_Result
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__action__SearchGarbage_Result
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SearchGarbage_Result_ & other) const
  {
    if (this->structure_needs_at_least_one_member != other.structure_needs_at_least_one_member) {
      return false;
    }
    return true;
  }
  bool operator!=(const SearchGarbage_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SearchGarbage_Result_

// alias to use template instance with default allocator
using SearchGarbage_Result =
  capella_ros_msg::action::SearchGarbage_Result_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace capella_ros_msg


#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__action__SearchGarbage_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__action__SearchGarbage_Feedback __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct SearchGarbage_Feedback_
{
  using Type = SearchGarbage_Feedback_<ContainerAllocator>;

  explicit SearchGarbage_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->structure_needs_at_least_one_member = 0;
    }
  }

  explicit SearchGarbage_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->structure_needs_at_least_one_member = 0;
    }
  }

  // field types and members
  using _structure_needs_at_least_one_member_type =
    uint8_t;
  _structure_needs_at_least_one_member_type structure_needs_at_least_one_member;


  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::action::SearchGarbage_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::action::SearchGarbage_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::action::SearchGarbage_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::action::SearchGarbage_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::action::SearchGarbage_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::action::SearchGarbage_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::action::SearchGarbage_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::action::SearchGarbage_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__action__SearchGarbage_Feedback
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__action__SearchGarbage_Feedback
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SearchGarbage_Feedback_ & other) const
  {
    if (this->structure_needs_at_least_one_member != other.structure_needs_at_least_one_member) {
      return false;
    }
    return true;
  }
  bool operator!=(const SearchGarbage_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SearchGarbage_Feedback_

// alias to use template instance with default allocator
using SearchGarbage_Feedback =
  capella_ros_msg::action::SearchGarbage_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace capella_ros_msg


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "capella_ros_msg/action/detail/search_garbage__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__action__SearchGarbage_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__action__SearchGarbage_SendGoal_Request __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct SearchGarbage_SendGoal_Request_
{
  using Type = SearchGarbage_SendGoal_Request_<ContainerAllocator>;

  explicit SearchGarbage_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit SearchGarbage_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    goal(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _goal_type =
    capella_ros_msg::action::SearchGarbage_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const capella_ros_msg::action::SearchGarbage_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::action::SearchGarbage_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::action::SearchGarbage_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::action::SearchGarbage_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::action::SearchGarbage_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::action::SearchGarbage_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::action::SearchGarbage_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::action::SearchGarbage_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::action::SearchGarbage_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__action__SearchGarbage_SendGoal_Request
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__action__SearchGarbage_SendGoal_Request
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SearchGarbage_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const SearchGarbage_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SearchGarbage_SendGoal_Request_

// alias to use template instance with default allocator
using SearchGarbage_SendGoal_Request =
  capella_ros_msg::action::SearchGarbage_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace capella_ros_msg


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__action__SearchGarbage_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__action__SearchGarbage_SendGoal_Response __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct SearchGarbage_SendGoal_Response_
{
  using Type = SearchGarbage_SendGoal_Response_<ContainerAllocator>;

  explicit SearchGarbage_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit SearchGarbage_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  // field types and members
  using _accepted_type =
    bool;
  _accepted_type accepted;
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;

  // setters for named parameter idiom
  Type & set__accepted(
    const bool & _arg)
  {
    this->accepted = _arg;
    return *this;
  }
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::action::SearchGarbage_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::action::SearchGarbage_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::action::SearchGarbage_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::action::SearchGarbage_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::action::SearchGarbage_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::action::SearchGarbage_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::action::SearchGarbage_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::action::SearchGarbage_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__action__SearchGarbage_SendGoal_Response
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__action__SearchGarbage_SendGoal_Response
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SearchGarbage_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const SearchGarbage_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SearchGarbage_SendGoal_Response_

// alias to use template instance with default allocator
using SearchGarbage_SendGoal_Response =
  capella_ros_msg::action::SearchGarbage_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace capella_ros_msg

namespace capella_ros_msg
{

namespace action
{

struct SearchGarbage_SendGoal
{
  using Request = capella_ros_msg::action::SearchGarbage_SendGoal_Request;
  using Response = capella_ros_msg::action::SearchGarbage_SendGoal_Response;
};

}  // namespace action

}  // namespace capella_ros_msg


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__action__SearchGarbage_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__action__SearchGarbage_GetResult_Request __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct SearchGarbage_GetResult_Request_
{
  using Type = SearchGarbage_GetResult_Request_<ContainerAllocator>;

  explicit SearchGarbage_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit SearchGarbage_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::action::SearchGarbage_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::action::SearchGarbage_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::action::SearchGarbage_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::action::SearchGarbage_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::action::SearchGarbage_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::action::SearchGarbage_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::action::SearchGarbage_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::action::SearchGarbage_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__action__SearchGarbage_GetResult_Request
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__action__SearchGarbage_GetResult_Request
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SearchGarbage_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const SearchGarbage_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SearchGarbage_GetResult_Request_

// alias to use template instance with default allocator
using SearchGarbage_GetResult_Request =
  capella_ros_msg::action::SearchGarbage_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace capella_ros_msg


// Include directives for member types
// Member 'result'
// already included above
// #include "capella_ros_msg/action/detail/search_garbage__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__action__SearchGarbage_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__action__SearchGarbage_GetResult_Response __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct SearchGarbage_GetResult_Response_
{
  using Type = SearchGarbage_GetResult_Response_<ContainerAllocator>;

  explicit SearchGarbage_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit SearchGarbage_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  // field types and members
  using _status_type =
    int8_t;
  _status_type status;
  using _result_type =
    capella_ros_msg::action::SearchGarbage_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const capella_ros_msg::action::SearchGarbage_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::action::SearchGarbage_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::action::SearchGarbage_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::action::SearchGarbage_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::action::SearchGarbage_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::action::SearchGarbage_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::action::SearchGarbage_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::action::SearchGarbage_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::action::SearchGarbage_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__action__SearchGarbage_GetResult_Response
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__action__SearchGarbage_GetResult_Response
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SearchGarbage_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const SearchGarbage_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SearchGarbage_GetResult_Response_

// alias to use template instance with default allocator
using SearchGarbage_GetResult_Response =
  capella_ros_msg::action::SearchGarbage_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace capella_ros_msg

namespace capella_ros_msg
{

namespace action
{

struct SearchGarbage_GetResult
{
  using Request = capella_ros_msg::action::SearchGarbage_GetResult_Request;
  using Response = capella_ros_msg::action::SearchGarbage_GetResult_Response;
};

}  // namespace action

}  // namespace capella_ros_msg


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "capella_ros_msg/action/detail/search_garbage__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__capella_ros_msg__action__SearchGarbage_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__capella_ros_msg__action__SearchGarbage_FeedbackMessage __declspec(deprecated)
#endif

namespace capella_ros_msg
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct SearchGarbage_FeedbackMessage_
{
  using Type = SearchGarbage_FeedbackMessage_<ContainerAllocator>;

  explicit SearchGarbage_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit SearchGarbage_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    feedback(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _feedback_type =
    capella_ros_msg::action::SearchGarbage_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const capella_ros_msg::action::SearchGarbage_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    capella_ros_msg::action::SearchGarbage_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const capella_ros_msg::action::SearchGarbage_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::action::SearchGarbage_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::action::SearchGarbage_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      capella_ros_msg::action::SearchGarbage_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<capella_ros_msg::action::SearchGarbage_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<capella_ros_msg::action::SearchGarbage_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<capella_ros_msg::action::SearchGarbage_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__capella_ros_msg__action__SearchGarbage_FeedbackMessage
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__capella_ros_msg__action__SearchGarbage_FeedbackMessage
    std::shared_ptr<capella_ros_msg::action::SearchGarbage_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SearchGarbage_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const SearchGarbage_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SearchGarbage_FeedbackMessage_

// alias to use template instance with default allocator
using SearchGarbage_FeedbackMessage =
  capella_ros_msg::action::SearchGarbage_FeedbackMessage_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace capella_ros_msg

#include "action_msgs/srv/cancel_goal.hpp"
#include "action_msgs/msg/goal_info.hpp"
#include "action_msgs/msg/goal_status_array.hpp"

namespace capella_ros_msg
{

namespace action
{

struct SearchGarbage
{
  /// The goal message defined in the action definition.
  using Goal = capella_ros_msg::action::SearchGarbage_Goal;
  /// The result message defined in the action definition.
  using Result = capella_ros_msg::action::SearchGarbage_Result;
  /// The feedback message defined in the action definition.
  using Feedback = capella_ros_msg::action::SearchGarbage_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = capella_ros_msg::action::SearchGarbage_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = capella_ros_msg::action::SearchGarbage_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = capella_ros_msg::action::SearchGarbage_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct SearchGarbage SearchGarbage;

}  // namespace action

}  // namespace capella_ros_msg

#endif  // CAPELLA_ROS_MSG__ACTION__DETAIL__SEARCH_GARBAGE__STRUCT_HPP_
