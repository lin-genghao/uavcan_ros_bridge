#ifndef UAV_TO_ROS_VEHICLE_STATE_1HZ_H
#define UAV_TO_ROS_VEHICLE_STATE_1HZ_H

#include <uavcan_ros_msgs/VehicleState1Hz.h>
#include <uavcan_ros_bridge/uavcan_ros_bridge.h>
#include <ua/VehicleState1Hz.hpp>

namespace uav_to_ros {

template <>
bool convert(const ua::VehicleState1Hz& uav_msg, uavcan_ros_msgs::VehicleState1Hz& ros_msg);

}

#endif // UAV_TO_ROS_VEHICLE_STATE_1HZ_H
