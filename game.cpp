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

    // Die Schleife läuft, solange das Spiel nicht vorbei ist.
    while (!check_game_over(board)) {
        // Brett anzeigen
        display_board(board);

        // Ausgeben, wer dran ist
        if (player == ORANGE) {
            std::cout << "Orange ist am Zug" << std::endl;
        }
        else {
            std::cout << "Green ist am Zug" << std::endl;
        }

        // Aussetzen, wenn der Spieler keinen gültigen Zug hat
        if (!has_valid_moves(board, player)) {
            std::cout << "Aussetzen." << std::endl;
            if (player == ORANGE) {
                player = GREEN;
            }
            else {
                player = ORANGE;
            }
            continue;
        }

        // Zug einlesen, bis er gültig ist
        int row, col;
        bool valid = false; // merkt sich, ob schon ein brauchbarer Zug da ist
        while (!valid) {
            std::cout << "Zug eingeben (z. B. 3E):" << std::endl;

            if (get_move(row, col) && is_valid_move(board, row, col, player)) {
                valid = true; // Zug ist in Ordnung, die Schleife endet
            }
            else {
                std::cout << "Kein gueltiger Zug!" << std::endl;
            }
        }

        // Zug ausführen
        make_move(board, row, col, player);

        // Spieler wechseln
        if (player == ORANGE) {
            player = GREEN;
        }
        else {
            player = ORANGE;
        }
    }
}
