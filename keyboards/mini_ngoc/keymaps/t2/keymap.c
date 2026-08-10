#include "kb.h"

enum preonic_layers {
  _NGOC,
  _FN,
  _NUM,
  _DAPAN,
  _CHEM,
};

enum custom_macros{
  LS_CBR = SAFE_RANGE,//Left shift Bracket ngoặc nhọn
  RS_PRN, //Right shift Bracket ngoặc tròn
  LG_OSM, //Left GUI bracket ngoặc vuông
  //RS_PRN, //Right shift
  LC_DQ, //Left Control Duoquote
  RC_BRC, //Right Control square bracket
  LG_AMR, //Left GUI Amr
  R_NCDR, //Right GUI Amr
  KC_LTU, //Level 1 and backslash
  SS_CDOT,
  SS_DLT,
  LSA_COPY, // Shift alt hold; paste when tap
  //KC_QU, //q when tap, qu when double tap
  //KC_GN, //g when tap, ng when double tap
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

	/* Ngoc
 * ,-----------------------------------------------------------------------------------.
 * |(Num) |  Tab |   U  |   E  |   2  |   3  |Enter |   F  |   D  |   J  |   K  |   X  |
 * |------+------+------+------+------+------+------+------+------+------+------+------|
 * | BSPC |   W  |   I  |   A  |   O  |   M  |   R  |   H  |   T  |   N  |   C  |   B  |
 * |------+------+------+------+------+-------------+------+------+------+------+------|
 * | GUI  |   Z  |   ,  |   .  |   G  |   P  |   V  |   S  |   L  |   Y  |   Q  |  Ctrl|
 * |------+------+------+------+------+------|------+------+------+------+------+------|
 * |      |      |GUI(C)|GUI(V)|SPC(1)|{(SFT)|((SFT)| \(1) |   /  |$(GUI)|      |      |
 * |------+------+------+------+------+------+------+------+------+------+------+------|
 * |      | SA   | Left |  Up  |Right | Down | Mute |      |      |      |      |      |
 * `-----------------------------------------------------------------------------------'
 */
[_NGOC] = LAYOUT(
  // left pad
  TO(2),    KC_TAB,       KC_U,            KC_E,               KC_2,     KC_3,           
  KC_BSPC,  KC_W,         KC_I,            KC_A,               KC_O,     KC_M,               
  KC_LGUI,  LALT_T(KC_Z), SGUI_T(KC_COMM), KC_DOT,             KC_G,     LSA_T(KC_P),
                          RGUI(KC_C),      RGUI(KC_V),         LS_CBR,   LT(1,KC_SPC),
  OSM(MOD_LSFT|MOD_LALT), KC_LEFT,         KC_DOWN,            KC_RGHT,  KC_UP,
  // right pad
  KC_ENT,         KC_F,         KC_D,      KC_J,       KC_K,           KC_X, 
  KC_R,           KC_H,         KC_T,      KC_N,       KC_C,           KC_B,
  KC_V,           KC_S,         KC_L,      KC_Y,       KC_Q,           RC_BRC,
  LT(1,KC_BSLS),  RS_PRN,       KC_SLSH,   KC_QUOT,
  KC__MUTE
),

/* Fn
 * ,-----------------------------------------------------------------------------------.
 * | Esc  |   -  |   +  | Eqn  |   `  |   '  | Caps |ScrnCt|   }  |   )  |   ]  | Pwr  |
 * |------+------+------+------+------+------+------+------+------+------+------+------|
 * | Del  |   ~  |   1  |   0  |   _  |   4  |   –  |   5  |   6  |   7  |   8  |  "   |
 * |------+------+------+------+------+-------------+------+------+------+------+------|
 * | To(3)  |   A  |   R  |   S  |   T  |   D  |   H  |   N  |   E  |   I  |   O  |  "   |
 * |------+------+------+------+------+------|------+------+------+------+------+------|
 * | Shift|   Z  |   X  |   C  |   V  |   B  |   K  |   M  |   ,  |   .  |   /  |Enter |
 * |------+------+------+------+------+------+------+------+------+------+------+------|
 * | Brite| Ctrl | Alt  | GUI  |Lower |    Space    |Raise | Left | Down |  Up  |Right |
 * `-----------------------------------------------------------------------------------'
 */
[_FN] = LAYOUT(
  // left pad
  KC_ESC, LALT(KC_MINS),  KC_PLUS,      LCTL(KC_EQL),  SGUI(KC_5),  RCS(KC_H), 
  KC_DEL, KC_MINS,        KC_1,         KC_0,          KC_UNDS,     KC_4,
  TO(3),  KC_EXLM,        KC_SCLN,      KC_COLN,       KC_EQL,      KC_TILD,
                          LGUI(KC_EQL), SGUI(KC_EQL),  KC_LCBR,     LSFT(KC_4),
          KC_TRNS,        RCS(KC_TAB),  KC_PGUP,       LCTL(KC_TAB),KC_PGDN,       
  // right pad
  KC_CAPS,     KC_RCBR, KC_RPRN,     KC_RBRC, LGUI(KC_U), KC_POWER,                                                    
  SS_CDOT,     KC_5,     KC_6,       KC_7,    KC_8,    LALT(KC_ENTER),
  KC_ASTR,     KC_9,     SS_DLT,     KC_PERC, KC_QUES, KC_LBRC,
  LSFT(KC_7),  KC_LPRN,  LSFT(KC_6), KC_GRV,
  KC_MPLY
),

/* Dvorak
 * ,-----------------------------------------------------------------------------------.
 * |   `  |   1  |   2  |   3  |   4  |   5  |   6  |   7  |   8  |   9  |   0  | Bksp |
 * |------+------+------+------+------+------+------+------+------+------+------+------|
 * | Tab  |   "  |   ,  |   .  |   P  |   Y  |   F  |   G  |   C  |   R  |   L  | Del  |
 * |------+------+------+------+------+-------------+------+------+------+------+------|
 * | Esc  |   A  |   O  |   E  |   U  |   I  |   D  |   H  |   T  |   N  |   S  |  /   |
 * |------+------+------+------+------+------|------+------+------+------+------+------|
 * | Shift|   ;  |   Q  |   J  |   K  |   X  |   B  |   M  |   W  |   V  |   Z  |Enter |
 * |------+------+------+------+------+------+------+------+------+------+------+------|
 * | Brite| Ctrl | Alt  | GUI  |Lower |    Space    |Raise | Left | Down |  Up  |Right |
 * `-----------------------------------------------------------------------------------'
 */
[_NUM] = LAYOUT(
  // left pad
  TO(0),    KC_TRNS,  KC_P7,    KC_P8,    KC_P9,    KC_PMNS, 
  KC_TRNS,  KC_P0,    KC_P4,    KC_P5,    KC_P6,    KC_PLUS,
  KC_COMM,  KC_LEAD,  KC_P1,    KC_P2,    KC_P3,    KC_PEQL, 
                      KC_TRNS,  KC_TRNS,  KC_ENT,   KC_PDOT,   
            KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,
  // right pad
  KC_F1,        KC_F2,  KC_F3,    KC_F4,   KC_F5,   KC_F6,                                              
  KC_F7,        KC_F8,  KC_F9,    KC_F10,  KC_F11,  KC_F12, 
  KC_SLSH,      KC_COMM,  KC_PDOT,  KC_BSLS, TO(4), KC_TRNS,
  LT(1, KC_SPC),  KC_TRNS,  KC_TRNS,  KC_TRNS,
  KC_TRNS
),

/* Lower
 * ,-----------------------------------------------------------------------------------.
 * |   ~  |   !  |   @  |   #  |   $  |   %  |   ^  |   &  |   *  |   (  |   )  | Bksp |
 * |------+------+------+------+------+-------------+------+------+------+------+------|
 * |   ~  |   !  |   @  |   #  |   $  |   %  |   ^  |   &  |   *  |   (  |   )  | Del  |
 * |------+------+------+------+------+-------------+------+------+------+------+------|
 * | Del  |  F1  |  F2  |  F3  |  F4  |  F5  |  F6  |   _  |   +  |   {  |   }  |  |   |
 * |------+------+------+------+------+------|------+------+------+------+------+------|
 * |      |  F7  |  F8  |  F9  |  F10 |  F11 |  F12 |ISO ~ |ISO | |      |      |      |
 * |------+------+------+------+------+------+------+------+------+------+------+------|
 * |      |      |      |      |      |             |      | Next | Vol- | Vol+ | Play |
 * `-----------------------------------------------------------------------------------'
 */
[_DAPAN] = LAYOUT(
  // left pad
  KC_TRNS,  KC_1,       KC_2,         KC_3,        KC_4,        KC_5, 
  KC_TRNS,  LSFT(KC_A), LSFT(KC_B),   LSFT(KC_C),  LSFT(KC_D),  KC_TAB, 
  KC_TRNS,  KC_6,       KC_7,         KC_8,        KC_9,        KC_0,
                        KC_TRNS,      KC_TRNS,     KC_TAB,      LSFT(KC_TAB),
            KC_TRNS,    KC_TRNS,      KC_TRNS,     KC_TRNS,     KC_TRNS,
  // right pad                                                        
  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,
  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS, 
  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS, 
  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS, 
  KC_TRNS
),

/* Raise
 * ,-----------------------------------------------------------------------------------.
 * |   `  |   1  |   2  |   3  |   4  |   5  |   6  |   7  |   8  |   9  |   0  | Bksp |
 * |------+------+------+------+------+------+------+------+------+------+------+------|
 * |   `  |   1  |   2  |   3  |   4  |   5  |   6  |   7  |   8  |   9  |   0  | Del  |
 * |------+------+------+------+------+-------------+------+------+------+------+------|
 * | Del  |  F1  |  F2  |  F3  |  F4  |  F5  |  F6  |   -  |   =  |   [  |   ]  |  \   |
 * |------+------+------+------+------+------|------+------+------+------+------+------|
 * |      |  F7  |  F8  |  F9  |  F10 |  F11 |  F12 |ISO # |ISO / |      |      |      |
 * |------+------+------+------+------+------+------+------+------+------+------+------|
 * |      |      |      |      |      |             |      | Next | Vol- | Vol+ | Play |
 * `-----------------------------------------------------------------------------------'
 */
[_CHEM] = LAYOUT(
  // left pad
  KC_TRNS,  KC_W,       KC_8,     KC_9,     KC_2,    KC_3, 
  KC_TRNS,  KC_B,       KC_H,     KC_N,     KC_O,    KC_C, 
  KC_LALT,  KC_LGUI,    KC_TRNS,  KC_R,     KC_1,    KC_TRNS,
                        KC_TRNS,  KC_TRNS,  KC_0,    KC_TRNS,
            KC_TRNS,    KC_TRNS,  KC_TRNS,  KC_TRNS, KC_TRNS,
  // right pad                                                        
  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,
  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS, 
  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS, 
  KC_TRNS,  KC_TRNS,  KC_TRNS,  KC_TRNS, 
  TO(0)
)

};

//Leader key để nhập nguyên tố
LEADER_EXTERNS();

void matrix_scan_user(void) {
  LEADER_DICTIONARY() {
    leading = false;
    leader_end();

    SEQ_ONE_KEY(KC_P1) {
      // Anything you can do in a macro.
      SEND_STRING("H");
    }
    SEQ_ONE_KEY(KC_P2) {
      // Anything you can do in a macro.
      SEND_STRING("He");
    }
    SEQ_ONE_KEY(KC_P3) {
      // Anything you can do in a macro.
      SEND_STRING("Li");
    }
    SEQ_ONE_KEY(KC_3) {
      // Anything you can do in a macro.
      SEND_STRING("\equiv");
    }
  SEQ_ONE_KEY(KC_P4) {
      // Anything you can do in a macro.
      SEND_STRING("Be");
    }
   SEQ_ONE_KEY(KC_P5) {
      // Anything you can do in a macro.
      SEND_STRING("N");
    }
  SEQ_ONE_KEY(KC_P6) {
      SEND_STRING("C");
    }
  SEQ_ONE_KEY(KC_P8) {
      SEND_STRING("O");
    }
  SEQ_ONE_KEY(KC_P9) {
      SEND_STRING("F");
    }
  SEQ_ONE_KEY(KC_A) {
      // Anything you can do in a macro.
      SEND_STRING("->");
    }
  SEQ_ONE_KEY(KC_T) {
      // Anything you can do in a macro.
      SEND_STRING("ktt");
    }
  SEQ_ONE_KEY(KC_C) {
      // Anything you can do in a macro.
      SEND_STRING("t\\degreee");
    }
  SEQ_ONE_KEY(KC_K) {
      // Anything you can do in a macro.
      SEND_STRING("kht");
    }
  SEQ_ONE_KEY(KC_E) {
      // Anything you can do in a macro.
      SEND_STRING("\\ce{");
    }
  SEQ_ONE_KEY(KC_DOT) {
      // Anything you can do in a macro.
      SEND_STRING("\\cdot");
    }
  SEQ_TWO_KEYS(KC_T, KC_T) {
      SEND_STRING("mt");
    }
  SEQ_TWO_KEYS(KC_P0, KC_P0) {
      SEND_STRING("CaCO3");
    }
  SEQ_TWO_KEYS(KC_P0, KC_P5) {
      SEND_STRING("NH");
    }
  SEQ_TWO_KEYS(KC_P0, KC_P6) {
      SEND_STRING("Na2CO3");
    }
  SEQ_TWO_KEYS(KC_P0, KC_P7) {
      SEND_STRING("Pb");
    }
    SEQ_TWO_KEYS(KC_P0, KC_P8) {
      SEND_STRING("Ag");
    }
  SEQ_TWO_KEYS(KC_P1, KC_P1) {
      SEND_STRING("B");
    }
    SEQ_TWO_KEYS(KC_P1, KC_P3) {
      SEND_STRING("CH");
    }
  SEQ_TWO_KEYS(KC_P1, KC_P4) {
      SEND_STRING("CH2");
    }
    SEQ_TWO_KEYS(KC_P1, KC_P5) {
      SEND_STRING("CH3");
    }
  SEQ_TWO_KEYS(KC_P1, KC_P7) {
      SEND_STRING("OH");
    }
  SEQ_TWO_KEYS(KC_P1, KC_P8) {
      SEND_STRING("H2O");
    }
  SEQ_TWO_KEYS(KC_P1, KC_T) {
      SEND_STRING("I");
    }
  SEQ_TWO_KEYS(KC_P2, KC_P0) {
      SEND_STRING("Ne");
    }
  SEQ_TWO_KEYS(KC_P2, KC_P3) {
      SEND_STRING("Na");
    }
  SEQ_TWO_KEYS(KC_P2, KC_P4) {
      SEND_STRING("Mg");
    }
  SEQ_TWO_KEYS(KC_P2, KC_P7) {
      SEND_STRING("Al");
    }
  SEQ_TWO_KEYS(KC_P2, KC_P8) {
      SEND_STRING("Si");
    }
  SEQ_TWO_KEYS(KC_P3, KC_P1) {
      SEND_STRING("P");
    }
  SEQ_TWO_KEYS(KC_P3, KC_P0) {
      SEND_STRING("NO");
    }
  SEQ_TWO_KEYS(KC_P3, KC_P2) {
      SEND_STRING("S");
    }
  SEQ_TWO_KEYS(KC_P3, KC_P5) {
      SEND_STRING("Cl");
    }
  SEQ_TWO_KEYS(KC_P3, KC_P6) {
      SEND_STRING("HCl");
    }
    SEQ_TWO_KEYS(KC_P3, KC_P7) {
      SEND_STRING("Ba");
    }
  SEQ_TWO_KEYS(KC_P3, KC_P8) {
      SEND_STRING("Ar");
    }
  SEQ_TWO_KEYS(KC_P3, KC_P9) {
      SEND_STRING("K");
    }
  SEQ_TWO_KEYS(KC_P4, KC_P0) {
      SEND_STRING("Ca");
    }
  SEQ_TWO_KEYS(KC_P4, KC_P4) {
      SEND_STRING("CO2");
    }
    SEQ_TWO_KEYS(KC_P4, KC_P6) {
      SEND_STRING("NO2");
    }
  SEQ_TWO_KEYS(KC_P5, KC_P2) {
      SEND_STRING("Cr");
    }
  SEQ_TWO_KEYS(KC_P5, KC_P5) {
      SEND_STRING("Mn");
    }
    SEQ_TWO_KEYS(KC_P5, KC_P6) {
      SEND_STRING("Fe");
    }
  SEQ_TWO_KEYS(KC_P5, KC_P8) {
      SEND_STRING("Ni");
    }
  SEQ_TWO_KEYS(KC_P6, KC_P0) {
      SEND_STRING("CO3");
    }
  SEQ_TWO_KEYS(KC_P6, KC_P1) {
      SEND_STRING("HCO3");
    }
  SEQ_TWO_KEYS(KC_P6, KC_P2) {
      SEND_STRING("NO3");
    }
  SEQ_TWO_KEYS(KC_P6, KC_P3) {
      SEND_STRING("HNO3");
    }
  SEQ_TWO_KEYS(KC_P6, KC_P4) {
      SEND_STRING("Cu");
    }
  SEQ_TWO_KEYS(KC_P6, KC_P5) {
      SEND_STRING("Zn");
    }
  SEQ_TWO_KEYS(KC_P6, KC_P6) {
      SEND_STRING("O2");
    }
  SEQ_TWO_KEYS(KC_P8, KC_P0) {
      SEND_STRING("Br");
    }
  SEQ_TWO_KEYS(KC_P9, KC_P5) {
      SEND_STRING("PO4");
    }
  SEQ_TWO_KEYS(KC_P9, KC_P6) {
      SEND_STRING("SO4");
    }
  SEQ_TWO_KEYS(KC_P9, KC_P8) {
      SEND_STRING("H2SO4");
    }
  SEQ_THREE_KEYS(KC_P0, KC_P8, KC_P8) {
      SEND_STRING("AgNO3");
    }
  SEQ_THREE_KEYS(KC_P1, KC_P7, KC_P7) {
      SEND_STRING("(OH)");
    }
  SEQ_THREE_KEYS(KC_P2, KC_P3, KC_P3) {
      SEND_STRING("NaOH");
    }
  SEQ_THREE_KEYS(KC_P3, KC_P9, KC_P9) {
      SEND_STRING("KOH");
    }
  SEQ_THREE_KEYS(KC_P2, KC_P3, KC_P8) {
      SEND_STRING("U");
    }
    SEQ_THREE_KEYS(KC_P2, KC_P7, KC_P2) {
      SEND_STRING("NaAAlO2");
    }
  SEQ_THREE_KEYS(KC_P2, KC_P7, KC_P3) {
      SEND_STRING("Al2O3");
    }
  SEQ_THREE_KEYS(KC_P3, KC_P7, KC_P2) {
      SEND_STRING("BaCl2");
    }
  SEQ_THREE_KEYS(KC_P3, KC_P7, KC_P4) {
      SEND_STRING("BaSSO4");
    }
  SEQ_THREE_KEYS(KC_P4, KC_P4, KC_P4) {
      SEND_STRING("COOO");
    }
  SEQ_THREE_KEYS(KC_P5, KC_P2, KC_P7) {
      SEND_STRING("K2Cr2O7");
    }
  SEQ_THREE_KEYS(KC_P5, KC_P2, KC_P4) {
      SEND_STRING("K2CrO4");
    }
  SEQ_THREE_KEYS(KC_P5, KC_P5, KC_P2) {
      SEND_STRING("MnO2");
    }
  SEQ_THREE_KEYS(KC_P5, KC_P5, KC_P5) {
      SEND_STRING("KMnO4");
    }
  SEQ_THREE_KEYS(KC_P5, KC_P6, KC_P2) {
      SEND_STRING("FeO");
    }
  SEQ_THREE_KEYS(KC_P5, KC_P6, KC_P3) {
      SEND_STRING("Fe2O3");
    }
  SEQ_THREE_KEYS(KC_P5, KC_P6, KC_P4) {
      SEND_STRING("Fe3O4");
    }
  SEQ_THREE_KEYS(KC_P6, KC_P4, KC_P4) {
      SEND_STRING("CuSSO4");
    }
  }
}

// Cài đặt encoder
// #if defined(ENCODER_MAP_ENABLE)
// const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][1] = {
//     [_NGOC] =   ENCODER_CCW_CW(KC__VOLDOWN, KC__VOLUP) ,
//     [_FN] =  ENCODER_CCW_CW(KC_SLCK, KC_PAUSE),
//     [_NUM] =  ENCODER_CCW_CW(KC_TRNS, KC_TRNS) ,
//     [_DAPAN] = ENCODER_CCW_CW(KC_TRNS, KC_TRNS),
//     [_CHEM] = ENCODER_CCW_CW(KC_TRNS, KC_TRNS),
// };
// #endif

// bool encoder_update_kb(uint8_t index, bool clockwise) {
//     if (!encoder_update_user(index, clockwise)) {
//       return false; /* Don't process further events if user function exists and returns false */
//     }
//     if (index == 0) { /* First encoder */
//          if (IS_LAYER_ON(0) || IS_LAYER_ON(4) || IS_LAYER_ON(3)) { 
//           if (clockwise) {
//               tap_code_delay(KC_PAUSE, 10);
//             } else {
//               tap_code_delay(KC_SLCK, 10);
//             }
//           }
//           if (IS_LAYER_ON(1)) { 
//           if (clockwise) {
//               tap_code_delay(KC__VOLUP, 10);
//             } else {
//               tap_code_delay(KC__VOLDOWN, 10);
//             }
//           }
//           if (IS_LAYER_ON(2)) { 
//           if (clockwise) {
//               tap_code_delay(KC_WH_U, 10);
//             } else {
//               tap_code_delay(KC_WH_D, 10);
//             }
//           }
//     }
//     return true;
// }

bool encoder_update_user(uint8_t index, bool clockwise) {
    //if (!encoder_update_user(index, clockwise)) {
      //return false; /* Don't process further events if user function exists and returns false */
    //}
    if (index == 0) { /* First encoder */
         if (IS_LAYER_ON(0) || IS_LAYER_ON(4) || IS_LAYER_ON(3)) { 
          if (clockwise) {
              tap_code(KC_PAUSE);
            } else {
              tap_code(KC_SLCK);
            }
          }
          if (IS_LAYER_ON(1)) { 
          if (clockwise) {
              tap_code(KC__VOLUP);
            } else {
              tap_code(KC__VOLDOWN);
            }
          }
          if (IS_LAYER_ON(2)) { 
          if (clockwise) {
              tap_code(KC_WH_U);
            } else {
              tap_code(KC_WH_D);
            }
          }
    }
    return false;
}




// macro bàn phím
// declare key_timer for use in macro
uint16_t key_timer;

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
   /* if (record->event.pressed) {
        set_keylog(keycode, record);
    }*/
    switch(keycode) {
      case RC_BRC:
      if (record->event.pressed) {
        key_timer = timer_read();
        register_mods(MOD_BIT(KC_RCTL));
      } else {
        unregister_mods(MOD_BIT(KC_RCTL));
        if (timer_elapsed(key_timer) < TAPPING_TERM) {
          SEND_STRING("[]" SS_TAP(X_LEFT));

        }
      }
      return false; break;
      case LS_CBR://left shift và send string
      if (record->event.pressed) {
        key_timer = timer_read();
        register_mods(MOD_BIT(KC_LSFT));
      } else {
        unregister_mods(MOD_BIT(KC_LSFT));
        if (timer_elapsed(key_timer) < TAPPING_TERM) {
          //tap_code16(KC_LCBR);
          SEND_STRING("{}" SS_TAP(X_LEFT));
        }
      }
      return false; break;
      case RS_PRN:
      if (record->event.pressed) {
        key_timer = timer_read();
        register_mods(MOD_BIT(KC_RSFT));
      } else {
        unregister_mods(MOD_BIT(KC_RSFT));
        if (timer_elapsed(key_timer) < TAPPING_TERM) {
          //tap_code16(KC_RCBR);
          SEND_STRING("()" SS_TAP(X_LEFT));
        }
      }
      return false; break;
      case LG_OSM:
      if (record->event.pressed) {
        key_timer = timer_read();
        register_mods(MOD_BIT(KC_LGUI));
      } else {
        unregister_mods(MOD_BIT(KC_LGUI));
        if (timer_elapsed(key_timer) < TAPPING_TERM) {
          tap_code16(OSM(MOD_LGUI));
        }
      }
      return false; break;
       case KC_LTU:
        if (record->event.pressed) {
        key_timer = timer_read();
       layer_on(1);
      } else {
        layer_off(1);
        if (timer_elapsed(key_timer) < TAPPING_TERM) {
          tap_code16(KC_BSLS);
        }
      }
      return false; break;
      case SS_CDOT:
            if (record->event.pressed) {
                SEND_STRING("\\cdot");
            }
      return false; break;
      case SS_DLT:
            if (record->event.pressed) {
                SEND_STRING("\\Delta");
            }
      return false; break;
      case R_NCDR:
      if (record->event.pressed) {
        key_timer = timer_read();
        register_mods(KC__MUTE);
      } else {
        unregister_mods(MOD_BIT(KC_RGUI));
        if (timer_elapsed(key_timer) < TAPPING_TERM) {
          tap_code16(TO(4));
          //tap_code16(KC_DLR);
          //SEND_STRING("$$");
          //tap_code16(KC_LEFT);
        }
      }
  }
    return true;
}

#ifdef OLED_DRIVER_ENABLE

void render_layer_state(void) {
    switch (get_highest_layer(layer_state)) {
        case _NGOC:
            oled_write_ln_P(PSTR("Layer: NGOC LE\nFN+LCTRL -> DapAn\n"), false);
            break;
        case _FN:
            oled_write_ln_P(PSTR("Layer: Fn\nUp--> to Game\n"), false);
            break;
        case _NUM:
            oled_write_ln_P(PSTR("Layer: Num\nB-->to Chem\nQ-->to Dap an"), false);
            break;
        case _CHEM:
            oled_write_ln_P(PSTR("Layer: ChemDraw\nShift-->to Ngoc Le\nENT F1 - F5; F6-F11"), false);
            break;
        case _CHEMO:
            oled_write_ln_P(PSTR("Layer: ChemTyping\nX-->to Ngoc Le"), false);
            break;
    case _DAPAN:
            oled_write_ln_P(PSTR("Layer: Dap an & RGB\nShift-->to Ngoc Le\n"), false);
            break;
        default:
            oled_write_ln_P(PSTR("Layer: Undefined"), false);
    }
}

void oled_task_user(void) {
    render_layer_state();
    led_t led_state = host_keyboard_led_state();
    oled_write_P(led_state.num_lock ? PSTR("NUM ") : PSTR("    "), false);
    oled_write_P(led_state.caps_lock ? PSTR("CAP ") : PSTR("    "), false);
    oled_write_P(led_state.scroll_lock ? PSTR("SCR ") : PSTR("    "), false); 
}

/*oled_rotation_t oled_init_user(oled_rotation_t rotation) {
    if (!is_keyboard_master()) return OLED_ROTATION_90;
    return rotation;
}*/

#endif