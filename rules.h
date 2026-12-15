#ifndef RULES_H
#define RULES_H
#include "board.h"

bool is_valid_move(const int board[BOARD_SIZE][BOARD_SIZE], int row, int col, int player);
// Liegt row/col innerhalb des Bretts (0 bis 7)? Sonst false.
// Ist das Feld leer? Sonst false.
// Für jede der 8 Richtungen: Folgt direkt ein gegnerischer Stein, und kommt danach (nach einem oder mehreren gegnerischen) ein eigener Stein? Wenn ja für mindestens eine Richtung, dann true.
// Sonst false.

#endif // RULES_H