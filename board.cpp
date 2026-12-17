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
            else if (board[i][j] == ORANGE) {
                std::cout << COLOR_ORANGE << "X " << COLOR_RESET; // Orange, dann zurücksetzen
            }
            else {
                std::cout << COLOR_GREEN << "X " << COLOR_RESET; // Grün, dann zurücksetzen
            }
        }
        std::cout << std::endl;
    }
}

void count_stones(const int board[BOARD_SIZE][BOARD_SIZE], int& orange, int& green) {
    orange = 0;
    green = 0;

    for (int i = 0; i < BOARD_SIZE; ++i) {
        for (int j = 0; j < BOARD_SIZE; ++j) {
            if (board[i][j] == ORANGE) {
                ++ orange;
            }
            else if (board[i][j] == GREEN) {
                ++ green;
            }
        }
    }
}
