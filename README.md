# SHCB-1 智能家居

16 路灯彼此离得远，而且网关要放进金属配电箱。继电器不集中焊在网关板上。系统是一块网关加 16 只无线继电器：

- **[SHCB-1 网关](hardware/shcb-1/DESIGN.md)** 放在金属箱里。主控是 **ESP32-S3-WROOM-1U-N8**，Zigbee 协调器是 **CC2652P**。两根天线都引出金属箱。它不接市电，也不带继电器。
- **[SHCB-1R 无线继电器](hardware/shcb-1r/DESIGN.md)** 装在每一路灯的位置，那里有火线和零线。主控是 **ESP32-H2-MINI-1-H4S**，板上只有 1 路 10 A 继电器。做 16 块。

远处的灯不需要直接看见网关。每只通电的 SHCB-1R 都是 Zigbee 路由器，会把信号转给下一只。这样不会往家里的 Wi-Fi 上增加 16 个设备。

远程先按 **Home Assistant** 接：Zigbee2MQTT 用 TCP 连到网关。同一只继电器一次只能加入一个 Zigbee 网络。改配米家时，要配到米家网关，不能同时挂在这块网关上。米家网关经常拒绝非小米设备；如果这 16 路一定要进米家 App，节点用米家自己的零火通断器，家里就只留一个 Zigbee 协调器。

引脚合同：

- [firmware/include/gateway_pins.h](firmware/include/gateway_pins.h)
- [firmware/include/relay_node_pins.h](firmware/include/relay_node_pins.h)

默认每路灯位都能拿到火线和零线。开关底盒里如果没有零线，继电器放在灯位，不放进底盒。
