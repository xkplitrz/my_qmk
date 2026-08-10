#pragma once
/*
#include "config_common.h"

/* USB Device descriptor parameter */
#define VENDOR_ID       0xFEED
#define PRODUCT_ID      0x6060
#define DEVICE_VER      0x0001
#define MANUFACTURER    ngoc_le
#define PRODUCT         ngocs_mini
#define DESCRIPTION     Ngocs mini dactyl

/* key matrix size
#define MATRIX_ROWS 10
#define MATRIX_COLS 6
*/
/* key matrix pins
#define MATRIX_ROW_PINS { E0, E1, C0, C1, C2, C3, C4, C5, C6, C7 }
#define MATRIX_COL_PINS { F2, F3, F4, F5, F6, F7 }
#define UNUSED_PINS
*/
/* COL2ROW or ROW2COL */
/*#define DIODE_DIRECTION COL2ROW

/* number of backlight levels */
/*
#ifdef BACKLIGHT_PIN
#define BACKLIGHT_LEVELS 3
#endif

/* Set 0 if debouncing isn't needed */
#define DEBOUNCING 5

/* Mechanical locking support. Use KC_LCAP, KC_LNUM or KC_LSCR instead in keymap */
#define LOCKING_SUPPORT_ENABLE

/* Locking resynchronize hack */
#define LOCKING_RESYNC_ENABLE

/* key combination for command */
#define IS_COMMAND() ( \
    keyboard_report->mods == (MOD_BIT(KC_LSHIFT) | MOD_BIT(KC_RSHIFT)) \
)

/* prevent stuck modifiers */
#define PREVENT_STUCK_MODIFIERS

/* One shot key
#define ONESHOT_TAP_TOGGLE 3  //Tapping this number of times holds the key until tapped once again. 
#define ONESHOT_TIMEOUT 5000  //Time (in ms) before the one shot key is released 
*/
//phím leader 
// #define LEADER_TIMEOUT 500
// #define LEADER_PER_KEY_TIMING

#define TAPPING_TERM 200

/*pin cho encoder
#define ENCODERS_PAD_A { F0 }
#define ENCODERS_PAD_B { F1 }
#define ENCODER_RESOLUTION 4
#define ENCODER_MAP_KEY_DELAY 10
*/
// Tránh trường hợp LSA_T(KC_P)
#define IGNORE_MOD_TAP_INTERRUPT

/*
#ifdef RGB_DI_PIN
#define RGBLIGHT_ANIMATIONS
#define RGBLED_NUM 0
#define RGBLIGHT_HUE_STEP 8
#define RGBLIGHT_SAT_STEP 8
#define RGBLIGHT_VAL_STEP 8
#endif
*/
