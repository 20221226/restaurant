/*
 * SHCB-1 gateway pin contract.
 * Keep in step with hardware/shcb-1/DESIGN.md.
 * The CC2652P runs Z-Stack coordinator firmware at 115200 8N1.
 * GPIO21 stays high in normal operation; pull it low only to enter the radio bootloader.
 */
#pragma once

#define GATEWAY_NAME "SHCB-1"
#define GATEWAY_MCU "ESP32-S3-WROOM-1U-N8"
#define GATEWAY_ZIGBEE_TCP_PORT 6638
#define GATEWAY_ZIGBEE_BAUD 115200

#define GATEWAY_PIN_BOOT 0
#define GATEWAY_PIN_I2C_SDA 4
#define GATEWAY_PIN_I2C_SCL 5

#define GATEWAY_PIN_RADIO_RESET 14
#define GATEWAY_PIN_RADIO_TX 17
#define GATEWAY_PIN_RADIO_RX 18
#define GATEWAY_PIN_RADIO_BSL 21

#define GATEWAY_PIN_USB_DN 19
#define GATEWAY_PIN_USB_DP 20

#define GATEWAY_PIN_UART0_TX 43
#define GATEWAY_PIN_UART0_RX 44

#define GATEWAY_PIN_JOIN 47
#define GATEWAY_PIN_STATUS_LED 48

/* GPIO3, GPIO45, GPIO46, GPIO35, GPIO36 and GPIO37 are not available to firmware. */
