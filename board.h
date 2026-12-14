// board.h enthält die Deklaration
#ifndef BOARD_H // Include_Guard: verhindert doppeltes Einbinden
#define BOARD_H

const int BOARD_SIZE = 8; // Größe des Othello-Bretts
const int EMPTY = 0;
const int ORANGE = 1;
const int GREEN = 2;

void init_board(int board[BOARD_SIZE][BOARD_SIZE]);
void display_board(const int board[BOARD_SIZE][BOARD_SIZE]);

#endif // BOARD_H