#include "board.h"
#include "game.h"
#include <iostream>
#include <string>
#include <cctype>
#include "rules.h"

bool parse_move(const std::string& input, int& row, int& col) {
    if (input.length() == 2) {
        char col_char = std::toupper(input[1]); // Spaltenbuchstabe in Großbuchstabe umwandeln
        if (col_char >= 'A' && col_char <= 'H') {
            row = input[0] - '1'; // Zeile in Index umwandeln (0-7)
            col = col_char - 'A'; // Spalte in Index umwandeln (0-7)
            if (row >= 0 && row < BOARD_SIZE) {
                return true; // Gültiges Format
            }
        }
    }
    return false; // Ungültiges Format
}

bool get_move(int& row, int& col) {
    std::string input; 
    std::getline(std::cin, input); // Eingabezeile einlesen
    if (input.length() == 2) {
        char col_char = std::toupper(input[1]); // Spaltenbuchstabe in Großbuchstabe umwandeln
        if (col_char >= 'A' && col_char <= 'H') {
            row = input[0] - '1'; // Zeile in Index umwandeln (0-7)
            col = col_char - 'A'; // Spalte in Index umwandeln (0-7)
            if (row >= 0 && row < BOARD_SIZE) {
                return true; // Gültiges Format
            }
        }
    }
    return false; // Ungültiges Format
}

void play_game() {
    int board[BOARD_SIZE][BOARD_SIZE];
    init_board(board);
    int player = ORANGE;

    //  Die Schleife läuft, solange das Spiel nicht vorbei ist.
    while (!check_game_over(board)) {
        display_board(board);

        if (player == ORANGE) {
            std::cout << "Orange ist am Zug" << std::endl;
        }
        else {
            std::cout << "Green ist am Zug" << std::endl;
        }

        if (player == ORANGE) {
            player = GREEN;
        }
        else {
            player = ORANGE;
        }
    }
}