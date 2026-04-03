ip link set can0 down
ip link set can0 type can bitrate 1000000 restart-ms 100
ip link set can0 up
ip -details link show can0