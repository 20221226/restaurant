/*
 * SHCB-1 pin contract.
 * Keep this file in step with hardware/shcb-1/DESIGN.md.
 * Relays stay off until the firmware shifts zeros, latches, then
 * drives PIN_RELAY_OE high.
 */
#pragma once

#define BOARD_NAME "SHCB-1"
#define BOARD_MCU "ESP32-S3-WROOM-1-N8"

#define BOARD_RELAY_COUNT 8
#define BOARD_SWITCH_COUNT 8

#define PIN_BOOT 0
#define PIN_AIN1 1
#define PIN_AIN2 2

#define PIN_SW1 4
#define PIN_SW2 5
#define PIN_SW3 6
#define PIN_SW4 7
#define PIN_SW5 8
#define PIN_SW6 9
#define PIN_SW7 10
#define PIN_SW8 21

#define PIN_RELAY_SER 11
#define PIN_RELAY_SRCLK 12
#define PIN_RELAY_RCLK 13
/* Active-high at the GPIO. A 2N7002 pulls 74HCT595 OE# low when this pin is high. */
#define PIN_RELAY_OE 14

#define PIN_BUZZER 15
#define PIN_ONEWIRE 16
#define PIN_I2C_SDA 17
#define PIN_I2C_SCL 18

#define PIN_USB_DN 19
#define PIN_USB_DP 20

#define PIN_RADIO_TX 38
#define PIN_RADIO_RX 39
#define PIN_RADIO_RST 40
#define PIN_RADIO_BOOT 41
#define PIN_RADIO_SPARE 42

#define PIN_UART0_TX 43
#define PIN_UART0_RX 44

#define PIN_USER 47
#define PIN_STATUS_LED 48

/* GPIO3, GPIO45, GPIO46, GPIO35, GPIO36 and GPIO37 are not available to firmware. */
