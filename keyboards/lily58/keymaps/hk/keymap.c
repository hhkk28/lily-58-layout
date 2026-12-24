// SPDX-License-Identifier: GPL-2.0-or-later
#include QMK_KEYBOARD_H

enum layers {
    _TYPING,
    _GAMING,
    _NAV,
    _FUNC,
    _SYM,
    _NUM,
};

#define GUI_A   LGUI_T(KC_A)
#define ALT_S   LALT_T(KC_S)
#define CTL_D   LCTL_T(KC_D)
#define SFT_F   LSFT_T(KC_F)
#define SFT_J   RSFT_T(KC_J)
#define CTL_K   RCTL_T(KC_K)
#define ALT_L   RALT_T(KC_L)
#define GUI_QUO RGUI_T(KC_QUOT)

enum custom_keycodes { GAME_SPC = SAFE_RANGE };
#define GAME_SPACE_MS 500

#define NAV_SPC LT(_NAV, KC_SPC)
#define FUN_TAB LT(_FUNC, KC_TAB)
#define SYM_ENT LT(_SYM, KC_ENT)
#define NUM_BSP LT(_NUM, KC_BSPC)

// The two inner keys select a mode, clearing any held layers. All higher
// layers pass these positions through to _TYPING, the default layer.
#define GO_GAME TO(_GAMING)
#define GO_TYPE TO(_TYPING)

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_TYPING] = LAYOUT(
        KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                        KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_GRV,
        KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                        KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_MINS,
        KC_LCTL, GUI_A,   ALT_S,   CTL_D,   SFT_F,   KC_G,                        KC_H,    SFT_J,   CTL_K,   ALT_L,   GUI_QUO, KC_SCLN,
        KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    GO_GAME,  GO_TYPE,  KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT,
                                   KC_LALT, KC_ESC,  NAV_SPC, FUN_TAB,  SYM_ENT,  NUM_BSP, KC_DEL,  KC_RGUI
    ),

    // Plain home row keys and a timed Space/NAV thumb.
    [_GAMING] = LAYOUT(
        _______, _______, _______, _______, _______, _______,                     _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                     _______, _______, _______, _______, _______, _______,
        _______, KC_A,    KC_S,    KC_D,    KC_F,    _______,                     _______, KC_J,    KC_K,    KC_L,    KC_QUOT, _______,
        _______, _______, _______, _______, _______, _______, _______,  _______,  _______, _______, _______, _______, _______, _______,
                                   _______, _______, GAME_SPC, _______, _______,  _______, _______, _______
    ),

    // Hold Space: Vim arrows on H J K L, with Home/PgDn/PgUp/End below.
    [_NAV] = LAYOUT(
        _______, _______, _______, _______, _______, _______,                     _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                     C(KC_Y), C(KC_V), C(KC_C), C(KC_X), C(KC_Z), _______,
        _______, KC_LGUI, KC_LALT, KC_LCTL, KC_LSFT, _______,                     KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT, KC_CAPS, _______,
        _______, _______, _______, _______, _______, _______, _______,  _______,  KC_HOME, KC_PGDN, KC_PGUP, KC_END,  KC_INS,  _______,
                                   _______, _______, _______, _______,  KC_ENT,   KC_BSPC, KC_DEL,  _______
    ),

    // Hold Tab.
    [_FUNC] = LAYOUT(
        _______, _______, _______, _______, _______, _______,                     _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                     KC_F12,  KC_F7,   KC_F8,   KC_F9,   KC_PSCR, _______,
        _______, KC_LGUI, KC_LALT, KC_LCTL, KC_LSFT, _______,                     KC_F11,  KC_F4,   KC_F5,   KC_F6,   KC_SCRL, _______,
        _______, _______, _______, _______, _______, _______, _______,  _______,  KC_F10,  KC_F1,   KC_F2,   KC_F3,   KC_PAUS, _______,
                                   _______, _______, _______, _______,  KC_ENT,   KC_BSPC, KC_DEL,  _______
    ),

    // Hold Enter. Symbols assume a US host layout.
    [_SYM] = LAYOUT(
        _______, _______, _______, _______, _______, _______,                     _______, _______, _______, _______, _______, _______,
        _______, KC_LCBR, KC_AMPR, KC_ASTR, KC_LPRN, KC_RCBR,                     _______, _______, _______, _______, _______, _______,
        _______, KC_COLN, KC_DLR,  KC_PERC, KC_CIRC, KC_PLUS,                     _______, KC_RSFT, KC_RCTL, KC_RALT, KC_RGUI, _______,
        _______, KC_TILD, KC_EXLM, KC_AT,   KC_HASH, KC_PIPE, _______,  _______,  _______, _______, _______, _______, _______, _______,
                                   _______, KC_LPRN, KC_RPRN, KC_UNDS,  _______,  _______, _______, _______
    ),

    // Hold Backspace. The former inner brackets are now on Q and T.
    [_NUM] = LAYOUT(
        _______, _______, _______, _______, _______, _______,                     _______, _______, _______, _______, _______, _______,
        _______, KC_LBRC, KC_7,    KC_8,    KC_9,    KC_RBRC,                     _______, _______, _______, _______, _______, _______,
        _______, KC_SCLN, KC_4,    KC_5,    KC_6,    KC_EQL,                      _______, KC_RSFT, KC_RCTL, KC_RALT, KC_RGUI, _______,
        _______, KC_GRV,  KC_1,    KC_2,    KC_3,    KC_BSLS, _______,  _______,  _______, _______, _______, _______, _______, _______,
                                   _______, KC_DOT,  KC_0,    KC_MINS,  _______,  _______, _______, _______
    ),
};
// clang-format on

static enum { SPACE_IDLE, SPACE_PENDING, SPACE_NAV, SPACE_HELD } game_space;
static uint16_t space_started;

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (keycode != GAME_SPC) {
        if (game_space == SPACE_PENDING && record->event.pressed) {
            game_space = SPACE_NAV;
        }
        return true;
    }

    if (record->event.pressed) {
        space_started = timer_read();
        game_space = SPACE_PENDING;
        // QMK resolves the next key before process_record_user runs.
        layer_on(_NAV);
    } else {
        if (game_space == SPACE_HELD) {
            unregister_code(KC_SPC);
        } else {
            layer_off(_NAV);
            if (game_space == SPACE_PENDING) {
                tap_code(KC_SPC);
            }
        }
        game_space = SPACE_IDLE;
    }
    return false;
}

void housekeeping_task_user(void) {
    if (game_space == SPACE_PENDING && timer_elapsed(space_started) >= GAME_SPACE_MS) {
        game_space = SPACE_HELD;
        layer_off(_NAV);
        register_code(KC_SPC);
    }
}

#ifdef OLED_ENABLE
const char *read_logo(void);

oled_rotation_t oled_init_user(oled_rotation_t rotation) {
    return is_keyboard_master() ? rotation : OLED_ROTATION_180;
}

bool oled_task_user(void) {
    if (!is_keyboard_master()) {
        oled_write(read_logo(), false);
        return false;
    }

    static const char *const layer_names[] = {
        [_TYPING] = "Typing", [_GAMING] = "Gaming", [_NAV] = "Nav",
        [_FUNC] = "Func", [_SYM] = "Sym", [_NUM] = "Num",
    };
    oled_write_ln(layer_state_is(_GAMING) ? "Mode: Gaming" : "Mode: Typing", false);
    oled_write("Layer: ", false);
    // Don't display provisional NAV while waiting for a Gaming Space chord.
    oled_write_ln(layer_names[game_space == SPACE_PENDING ? _GAMING : get_highest_layer(layer_state)], false);
    oled_write_ln(host_keyboard_led_state().caps_lock ? "Caps Lock" : "", false);
    oled_write_ln(is_caps_word_on() ? "Caps Word" : "", false);
    return false;
}
#endif
