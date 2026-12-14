// board.cpp enthält die Definitionen
#include "board.h"
#include <iostream>

void init_board(int board[BOARD_SIZE][BOARD_SIZE]) {
    for (int i = 0; i < BOARD_SIZE; ++i) {
        for (int j = 0; j < BOARD_SIZE; ++j) {
            board[i][j] = EMPTY; // Alle anderen Felder auf EMPTY setzen
        }
    }

    board[3][3] = ORANGE; // Initialisierung der Startposition
    board[4][4] = ORANGE;
    board[3][4] = GREEN;
    board[4][3] = GREEN;
}

