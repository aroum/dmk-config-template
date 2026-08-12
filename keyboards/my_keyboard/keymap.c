#include "keys.h"

// clang-format off
const uint16_t keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(
        K_ESC,  K_Q, K_W, K_E, K_R, K_T, K_Y, K_U, K_I,    K_O,   K_P,    K_BSPC,
        K_TAB,  K_A, K_S, K_D, K_F, K_G, K_H, K_J, K_K,    K_L,   K_SCLN, K_QUOT,
        K_LSFT, K_Z, K_X, K_C, K_V, K_B, K_N, K_M, K_COMM, K_DOT, K_SLSH, K_ENT,
        K_LCTL, K_LGUI, K_LALT, MO(1), K_SPC, K_SPC, K_SPC, MO(2), K_LEFT, K_DOWN, K_UP, K_RIGHT
    )
};
// clang-format on
