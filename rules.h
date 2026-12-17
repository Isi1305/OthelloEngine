#ifndef RULES_H
#define RULES_H
#include "board.h"

bool is_valid_move(const int board[BOARD_SIZE][BOARD_SIZE], int row, int col, int player); // Prüft, ob ein Zug gültig ist
void make_move(int board[BOARD_SIZE][BOARD_SIZE], int row, int col, int player); // Führt einen Zug aus und dreht die gegnerischen Steine um
bool has_valid_moves(const int board[BOARD_SIZE][BOARD_SIZE], int player); // Prüft, ob der Spieler noch gültige Züge hat
bool check_game_over(const int board[BOARD_SIZE][BOARD_SIZE]); // Prüft, ob ein Spieler noch einen gültigen Zug hat

#endif // RULES_H