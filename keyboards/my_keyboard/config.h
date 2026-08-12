# #include "config.h"

/* Basic hardware definition for template keyboard */
#define MATRIX_ROWS 4
#define MATRIX_COLS 12

/* Pins configuration (example for RP2040) */
#define MATRIX_ROW_PINS { 0, 1, 2, 3 }
#define MATRIX_COL_PINS { 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15 }

#define DIODE_DIRECTION COL2ROW
