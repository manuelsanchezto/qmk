// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H
enum layers {
    _BASE,
    _SYM,
    _NUM
};
#define L_NUM     MO(_NUM)
#define L_SYM     MO(_SYM)



enum combos {
    COM_ESC,
    COM_TAB,
    COM_BSP,
    COM_TILD,
    COM_CAPWORD,
    COM_ENNE
};

const uint16_t PROGMEM we_esc[] = {KC_W, KC_E, COMBO_END};
const uint16_t PROGMEM xc_tab[] = {KC_X, KC_C, COMBO_END};
const uint16_t PROGMEM io_bsp[] = {KC_I, KC_O, COMBO_END};
const uint16_t PROGMEM comadot_tild[] = {KC_COMM, KC_DOT, COMBO_END};
const uint16_t PROGMEM zgui_capword[] = {KC_Z, KC_LGUI, COMBO_END};
const uint16_t PROGMEM bn_enne[] = {KC_B, KC_N, COMBO_END};

combo_t key_combos[] ={
    [COM_ESC] = COMBO(we_esc, KC_ESC),
    [COM_TAB] = COMBO(xc_tab, KC_TAB),
    [COM_BSP] = COMBO(io_bsp, KC_BSPC),
    [COM_TILD] = COMBO(comadot_tild, KC_QUOT),
    [COM_CAPWORD] = COMBO(zgui_capword, CW_TOGG),
    [COM_ENNE] = COMBO(bn_enne, KC_SCLN),
};
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [_BASE] = LAYOUT_split_3x5_3(
        KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                        KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,
        KC_A,    KC_S,    KC_D,    KC_F,    KC_G,                        KC_H,    KC_J,    KC_K,    KC_L,    KC_ENTER,
        KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                        KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_LGUI,
                        KC_LCTL, KC_LSFT,   L_SYM,                       L_NUM,   KC_SPC,  KC_LALT
    ),

    [_SYM] = LAYOUT_split_3x5_3(
        KC_MINS,      S(KC_2),    ROPT(KC_LBRC), S(KC_MINS), KC_LBRC,                    ROPT(KC_LBRC), KC_NUBS,    S(KC_0),   S(KC_NUBS), ROPT(KC_RBRC),
        S(KC_1),   ROPT(KC_2),    ROPT(KC_3),    S(KC_4),    S(KC_5),                    ROPT(KC_QUOT), S(KC_8),    S(KC_DOT), S(KC_9),    ROPT(KC_NUHS),
        ROPT(KC_GRV), ROPT(KC_4), ROPT(KC_1),    S(KC_6),    S(KC_COMM),                 S(KC_7),       S(KC_RBRC), KC_SLSH,   KC_RBRC,    S(KC_SLASH),
                                  _______, _______, _______,    _______, _______, _______
    ),

    [_NUM] = LAYOUT_split_3x5_3(
        LALT(1), LALT(2), LALT(3), LALT(4), LALT(5),                    _______, _______, _______,    _______, KC_BSPC,
        KC_1, KC_2,    KC_3,    KC_4,    KC_5,                    KC_LEFT, KC_DOWN, KC_UP,   KC_RIGHT, KC_ENTER,
        KC_6, KC_7,    KC_8,    KC_9,    KC_0,                    KC_ESC, _______, _______,   _______, KC_DEL,
                                  _______, KC_LSFT,  _______,       _______, _______, _______
    ),

};

const char chordal_hold_layout[MATRIX_ROWS][MATRIX_COLS] PROGMEM =
    LAYOUT_split_3x5_3(
        'L', 'L', 'L', 'L', 'L',  'R', 'R', 'R', 'R', 'R',
        'L', 'L', 'L', 'L', 'L',  'R', 'R', 'R', 'R', 'R',
        'L', 'L', 'L', 'L', 'L',  'R', 'R', 'R', 'R', 'R',
                       'L', 'L', 'L',  'R', 'R', 'R'
    );
//TODO intentar forzar la handedness
