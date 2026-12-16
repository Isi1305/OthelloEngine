#ifndef RULES_H
#define RULES_H
#include "board.h"

bool is_valid_move(const int board[BOARD_SIZE][BOARD_SIZE], int row, int col, int player);
void make_move(int board[BOARD_SIZE][BOARD_SIZE], int row, int col, int player);

#endif // RULES_H