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
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET_TIMEOUT 500U
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET_LED GP17

#define SERIAL_USART_FULL_DUPLEX
#define SERIAL_USART_TX_PIN GP28
#define SERIAL_USART_RX_PIN GP29
#define MATRIX_ROW_PINS_RIGHT { GP15, GP14, GP13, GP12 }
#define MATRIX_COL_PINS_RIGHT { GP21, GP23, GP20, GP22, GP26 }

#define TAPPING_TERM 250
#define CHORDAL_HOLD
#define PERMISSIVE_HOLD
