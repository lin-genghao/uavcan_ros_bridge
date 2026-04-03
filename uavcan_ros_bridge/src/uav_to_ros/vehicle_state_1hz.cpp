#include <uavcan_ros_bridge/uav_to_ros/vehicle_state_1hz.h>

namespace uav_to_ros {

template <>
bool convert(const ua::VehicleState1Hz& uav_msg, uavcan_ros_msgs::VehicleState1Hz& ros_msg)
{
    ros_msg.header.stamp = convert_timestamp(uav_msg.timestamp);

    for (int i = 0; i < 2; ++i) {
        ros_msg.tempratue[i] = uav_msg.tempratue[i];
        ros_msg.fan_rpm[i] = uav_msg.fan_rpm[i];
    }

    ros_msg.cpuload = uav_msg.cpuload;

    for (int i = 0; i < 6; ++i) {
        ros_msg.brightness[i] = uav_msg.brightness[i];
    }

    ros_msg.land = uav_msg.land;
    ros_msg.arm = uav_msg.arm;
    ros_msg.rc_lost = uav_msg.rc_lost;
    ros_msg.link_lost = uav_msg.link_lost;

    return true;
}

}
