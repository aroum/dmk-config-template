#ifndef CONFIG_H
#define CONFIG_H

#include "pin_defs.h"

/* --- Настройки матрицы --- */
#define MATRIX_TYPE_ROW2COL

#if defined(MCU_milandr)
#define ROW_PINS {PB0, PB1, PB2, PB3}
#define COL_PINS {PA0, PA1, PA2, PA3, PA4}
#elif defined(MCU_rp2040) || defined(MCU_rp2350)
#define ROW_PINS {GPIO0, GPIO1, GPIO2, GPIO3}
#define COL_PINS {GPIO4, GPIO5, GPIO6, GPIO7, GPIO8}
#elif defined(MCU_nrf52840)
#define ROW_PINS {P0_00, P0_01, P0_02, P0_03}
#define COL_PINS {P0_04, P0_05, P0_06, P0_07, P0_08}
#elif defined(MCU_baikal)
#define ROW_PINS {GPIO0, GPIO1, GPIO2, GPIO3}
#define COL_PINS {GPIO4, GPIO5, GPIO6, GPIO7, GPIO8}
#endif

/* --- Карта клавиш (Keymap Matrix) --- */
#define NUM_ROWS 4
#define NUM_COLS 5
#define NUM_KEYS 20

// clang-format off
#define LAYOUT { \
    {0, 0}, {0, 1}, {0, 2}, {0, 3}, {0, 4}, \
    {1, 0}, {1, 1}, {1, 2}, {1, 3}, {1, 4}, \
    {2, 0}, {2, 1}, {2, 2}, {2, 3}, {2, 4}, \
    {3, 0}, {3, 1}, {3, 2}, {3, 3}, {3, 4}  \
}
// clang-format on

#ifdef DEFINE_KEYMAP
#define DEF 0

#if __has_include("keymap_external.h")
#include "keymap_external.h"
#else
// clang-format off
const uint32_t keymap[][NUM_KEYS] = {
    [DEF] = {
        K_Q, K_W, K_E, K_R, K_T,
        K_A, K_S, K_D, K_F, K_G,
        K_Z, K_X, K_C, K_V, K_B,
        K_LCTL, K_LALT, K_LSFT, K_SPC, K_ENT
    }
};
// clang-format on

const size_t keymap_layers = sizeof(keymap) / sizeof(keymap[0]);

const Macro keyboard_macros[] = {};
const uint8_t keyboard_macros_count = sizeof(keyboard_macros) / sizeof(keyboard_macros[0]);
#endif
#endif

#endif // CONFIG_H
