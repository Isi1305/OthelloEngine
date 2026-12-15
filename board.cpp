// board.cpp enthält die Definitionen
#include "board.h"
#include <iostream>

void init_board(int board[BOARD_SIZE][BOARD_SIZE]) {
    for (int i = 0; i < BOARD_SIZE; ++i) {
        for (int j = 0; j < BOARD_SIZE; ++j) {
            board[i][j] = EMPTY; 
        }
    }

    board[3][3] = ORANGE; // Initialisierung der Startposition
    board[4][4] = ORANGE;
    board[3][4] = GREEN;
    board[4][3] = GREEN;
}

void display_board(const int board[BOARD_SIZE][BOARD_SIZE]) {
    std::cout << "  ";
    for (int j = 0; j < BOARD_SIZE; ++j) {
        std::cout << char('A' + j) << " "; // Spaltenbeschriftung A-H
    }
    std::cout << std::endl;
    for (int i = 0; i < BOARD_SIZE; ++i) {
        std::cout << i + 1 << " "; // Zeilenbeschriftung 1-8
        for (int j = 0; j < BOARD_SIZE; ++j) {
            if (board[i][j] == EMPTY) {
                std::cout << "O "; // Leeres Feld
            }
            else {
                std::cout << "X "; // Belegtes Feld
            }
        }
        std::cout << std::endl;
    }

    std::cout << "\033[33m" << "X " << "\033[0m"; // Orange/Gelb, dann zurücksetzen
    std::cout << "\033[32m"  << "X " << "\033[0m"; // Grün, dann zurücksetzen]"

}
