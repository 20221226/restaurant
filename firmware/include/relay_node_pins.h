/*
 * SHCB-1R pin contract. One board switches one 10 A load.
 * Keep in step with hardware/shcb-1r/DESIGN.md.
 * PIN_RELAY has an external pulldown so the coil stays off until firmware drives it.
 */
#pragma once

#define RELAY_NODE_NAME "SHCB-1R"
#define RELAY_NODE_MCU "ESP32-H2-MINI-1-H4S"
#define RELAY_NODE_COUNT 16

#define RELAY_NODE_PIN_SWITCH 10
#define RELAY_NODE_PIN_JOIN 11
#define RELAY_NODE_PIN_RELAY 12
#define RELAY_NODE_PIN_STATUS_LED 22

#define RELAY_NODE_PIN_USB_DN 26
#define RELAY_NODE_PIN_USB_DP 27

/* GPIO8, GPIO9 and GPIO25 are strapping pins and are not available to firmware. */
