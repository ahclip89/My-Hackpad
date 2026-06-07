// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H
#include "screens.h"

static uint8_t selected_layer = 0;

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    /*
     * ┌───┬───┬───┬───┐
     * │Und│F13│F14│🔇│
     * ├───┼───┼───┼───┘
     * │F15│F16│F17│
     * └───┴───┴───┘
     */
    [0] = LAYOUT_ortho_2x4(
        KC_UNDO,  KC_F13,  KC_F14,  KC_MUTE,
        KC_MPRV,  KC_MPLY,  KC_MNXT,  KC_NO
    ),
    /*
     * ┌───┬───┬───┬───┐
     * │F13│F14│F15│F19│
     * ├───┼───┼───┼───┘
     * │F16│F17│F18│
     * └───┴───┴───┘
     */
    [1] = LAYOUT_ortho_2x4(
        KC_F13,  KC_F14,  KC_F15,  KC_F19,
        KC_F16,  KC_F17,  KC_F18,  KC_NO
    )
};

bool encoder_update_user(uint8_t index, bool clockwise) {
    if (index == 0) { /* First encoder */
        if (clockwise) {
            selected_layer ++;
            if (selected_layer > 1) {
                selected_layer = 0;
            }
        } else {
            if (selected_layer == 0) {
                selected_layer = 1;
            } else {
                selected_layer --;
            }
        }

        set_single_persistent_default_layer(selected_layer);
        layer_move(selected_layer);
    }
    return false;
}

#ifdef OLED_ENABLE
bool oled_task_user(void) {
    // Host Keyboard Layer Status
    switch (selected_layer) {
        case 0:
            oled_write_raw_P(layer0, sizeof(layer0));
            break;
        case 1:
            oled_write_raw_P(layer1, sizeof(layer1));
            break;
        default:
            oled_write_raw_P(layer0, sizeof(layer0));
    };
    return false;
}
#endif
