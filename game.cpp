#include "board.h"
#include "game.h"
#include <iostream>
#include <string>
#include <cctype>
#include "rules.h"
#include "logger.h"

bool parse_move(const std::string& input, int& row, int& col) {
    // Leerzeichen aus der Eingabe entfernen
    std::string cleaned;
    for (std::size_t i = 0; i < input.length(); ++i) {
        if (!std::isspace(input[i])) {
            cleaned += input[i];
        }
    }

    if (cleaned.length() == 2) {
        char col_char = std::toupper(cleaned[1]);
        if (col_char >= 'A' && col_char <= 'H') {
            row = cleaned[0] - '1';
            col = col_char - 'A';
            if (row >= 0 && row < BOARD_SIZE) {
                return true;
            }
        }
    }
    return false;
}

bool get_move(int& row, int& col) {
    std::string input; 
    std::getline(std::cin, input); // Eingabezeile einlesen
    return parse_move(input, row, col);
}

void play_game() {
    int board[BOARD_SIZE][BOARD_SIZE];
    init_board(board);
    clear_log();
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
        log_move(player, row, col);

        // Spieler wechseln
        if (player == ORANGE) {
            player = GREEN;
        }
        else {
            player = ORANGE;
        }
    }
    display_board(board);
    int orange = 0;
    int green = 0;
    count_stones(board, orange, green); // Note to self: Beim Aufruf kein &. Das & steht nur in der Deklaration der Funktion, bei den Parametern.
    std::cout << "Orange: " << orange << ", Green: " << green << std::endl;

    // Gewinner ermitteln
    if (orange > green) {
        std::cout << "Orange hat gewonnen!" << std::endl;
    }
    else if (green > orange) {
        std::cout << "Green hat gewonnen!" << std::endl;
    }
    else {
        std::cout << "Unentschieden!" << std::endl;
    }
}

