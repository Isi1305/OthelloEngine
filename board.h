// board.h enthält die Deklaration
#ifndef BOARD_H // Include_Guard: verhindert doppeltes Einbinden
#define BOARD_H

const int BOARD_SIZE = 8; // Größe des Othello-Bretts
const int EMPTY = 0;
const int ORANGE = 1;
const int GREEN = 2;

void init_board(int board[BOARD_SIZE][BOARD_SIZE]);
void display_board(const int board[BOARD_SIZE][BOARD_SIZE]);
void count_stones(const int board[BOARD_SIZE][BOARD_SIZE], int& orange, int& green);

const char* const COLOR_ORANGE = "\033[38;5;208m"; // 256-Farbcode für Orange
const char* const COLOR_GREEN = "\033[32m";  // ANSI-Farbcode für Grün
const char* const COLOR_RESET = "\033[0m"; // ANSI-Farbcode zum Zurücksetzen der Farbe

#endif // BOARD_H