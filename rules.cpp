#include "rules.h"

static bool is_on_board(int row, int col) {
    return row >= 0 && row < BOARD_SIZE && col >= 0 && col < BOARD_SIZE;
}

static int count_flips(const int board[BOARD_SIZE][BOARD_SIZE], int row, int col, int dr, int dc, int player) {
    int opponent = (player == ORANGE) ? GREEN : ORANGE; // GREEN, wenn player ORANGE ist, sonst ORANGE
    int r = row + dr;
    int c = col + dc;
    int count = 0;

    // Gegnerische Steine in dieser Richtung zählen
    while (is_on_board(r, c) && board[r][c] == opponent) {
        ++count;
        r += dr;
        c += dc;
    }

    // Mindestens ein Gegner, danach im Brett und ein eigener Stein?
    if (count > 0 && is_on_board(r, c) && board[r][c] == player) {
        return count; // Anzahl der umgedrehten Steine zurückgeben
    }
    return 0; // Keine Steine umdrehen
}

bool is_valid_move(const int board[BOARD_SIZE][BOARD_SIZE], int row, int col, int player) {
    // Liegt row/col innerhalb des Bretts (0 bis 7)? Sonst false.
    if (!is_on_board(row, col)) {
        return false;
    }

    // Ist das Feld leer? Sonst false.
    if (board[row][col] != EMPTY) {
        return false;
    }

    // Für jede der 8 Richtungen: Folgt direkt ein gegnerischer Stein, und kommt danach (nach einem oder mehreren gegnerischen) ein eigener Stein? Wenn ja für mindestens eine Richtung, dann true.
    for (int dr = -1; dr <= 1; ++dr) {
        for (int dc = -1; dc <= 1; ++dc) {
            if (dr == 0 && dc == 0) {
                continue; // keine Richtung, überspringen
            }

            // Rufe count_flips auf
            if (count_flips(board, row, col, dr, dc, player) > 0) {
                return true; 
            }
        }
    }
    // Sonst false.
    return false;
}

void make_move(int board[BOARD_SIZE][BOARD_SIZE], int row, int col, int player) {
    int opponent = (player == ORANGE) ? GREEN : ORANGE; // GREEN, wenn player ORANGE ist, sonst ORANGE
    board[row][col] = player;
    for (int dr = -1; dr <= 1; ++dr) {
        for (int dc = -1; dc <= 1; ++dc) {
            if (dr == 0 && dc == 0) {
                continue; // keine Richtung, überspringen
            } 

            if (count_flips(board, row, col, dr, dc, player) > 0) {
                int r = row + dr;
                int c = col + dc;
                while (is_on_board(r, c) && board[r][c] == opponent) {
                    board[r][c] = player; // Stein umdrehen
                    r += dr;
                    c += dc;
                }
            }
        }
    }
}

bool has_valid_moves(const int board[BOARD_SIZE][BOARD_SIZE], int player) {
    for (int row = 0; row < BOARD_SIZE; ++row) {
        for (int col = 0; col < BOARD_SIZE; ++col) {
            if (is_valid_move(board, row, col, player)) {
                return true; // Gültiger Zug gefunden
            }
        }
    }
    return false; // Kein gültiger Zug gefunden
}

bool check_game_over(const int board[BOARD_SIZE][BOARD_SIZE]) {
    if (!has_valid_moves(board, ORANGE) && !has_valid_moves(board, GREEN)) {
        return true; // Spiel vorbei
    }
    return false; // Spiel läuft weiter
}