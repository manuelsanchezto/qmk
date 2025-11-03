// Copyright 2024 asd (@asd)
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

/*
 * Feature disable options
 *  These options are also useful to firmware size reduction.
 */

/* disable debug print */
//#define NO_DEBUG

/* disable print */
//#define NO_PRINT

/* disable action features */
//#define NO_ACTION_LAYER
//#define NO_ACTION_TAPPING
//#define NO_ACTION_ONESHOT
//#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET
//#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET_TIMEOUT 500U
//#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET_LED GP17

//#define SERIAL_USART_FULL_DUPLEX
//#define SERIAL_USART_TX_PIN F5
//#define SERIAL_USART_RX_PIN F4
//#define MATRIX_ROW_PINS_RIGHT { B1, B2, B6 }
//#define MATRIX_COL_PINS_RIGHT { B5, B4, E6, D7, C6, D4 }
#define USE_SERIAL
#define SOFT_SERIAL_PIN D2
#define SPLIT_HAND_PIN D1
#define FORCED_SYNC_THROTTLE_MS 100
#define SPLIT_CONNECTION_CHECK_TIMEOUT 500
#define SPLIT_TRANSPORT_MIRROR
#define SPLIT_MODS_ENABLE
#define SERIAL_DEBUG
#define SELECT_SOFT_SERIAL_SPEED 1
#define SPLIT_USB_DETECT
#define SPLIT_USB_TIMEOUT 2500
#define BOOTMAGIC_ROW 0
#define BOOTMAGIC_COLUMN 0