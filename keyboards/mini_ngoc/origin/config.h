/*
Copyright 2019 Takuya Urakawa (dm9records.com)
This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation, either version 2 of the License, or
(at your option) any later version.
This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.
You should have received a copy of the GNU General Public License
along with this program.  If not, see <http://www.gnu.org/licenses/>.
*/

#pragma once

#include "config_common.h"

#define VENDOR_ID       0xFEED
#define PRODUCT_ID      0x6060
#define DEVICE_VER      0x0001
#define MANUFACTURER    ngoc_le
#define PRODUCT         Ngoc keyboard
//#define DESCRIPTION     Ngoc Le keyboard

/* key matrix size, duplex 5*12 */
#define MATRIX_ROWS 10
#define MATRIX_COLS 6

/*
 * Keyboard Matrix Assignments
 *
 * Change this to how you wired your keyboard
 * COLS: AVR pins used for columns, left to right
 * ROWS: AVR pins used for rows, top to bottom
 * DIODE_DIRECTION: COL2ROW = COL = Anode (+), ROW = Cathode (-, marked on diode)
 *                  ROW2COL = ROW = Anode (+), COL = Cathode (-, marked on diode)
 *
                          0   1   2   3   4   5   6   7   8   9 */
#define MATRIX_ROW_PINS { E0, E1, C0, C1, C2, C3, C4, C5, C6, C7 }
#define MATRIX_COL_PINS { F2, F3, F4, F5, F6, F7, }

/* COL2ROW, ROW2COL*/
#define DIODE_DIRECTION COL2ROW

/* Debounce reduces chatter (unintended double-presses) - set 0 if debouncing is not needed */
#define DEBOUNCE 5

/* prevent stuck modifiers */
#define PREVENT_STUCK_MODIFIERS

#define LEADER_TIMEOUT 500
#define LEADER_PER_KEY_TIMING

#define TAPPING_TERM 200

//pin cho encoder
#define ENCODERS_PAD_A { F0 }
#define ENCODERS_PAD_B { F1 }

/*
//BLE pin out
#define AdafruitBleResetPin D4
#define AdafruitBleCSPin B4
#define AdafruitBleIRQPin E6
*/

/* Mechanical locking support. Use KC_LCAP, KC_LNUM or KC_LSCR instead in keymap */
#define LOCKING_SUPPORT_ENABLE
/* Locking resynchronize hack */
#define LOCKING_RESYNC_ENABLE

//#define BOOTMAGIC_LITE_ROW 7
//#define BOOTMAGIC_LITE_COLUMN 2
