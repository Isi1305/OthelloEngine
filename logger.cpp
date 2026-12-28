#include "logger.h"
#include <fstream>
#include <iostream>
#include <string>
#include "board.h"
#include "game.h"
#include "rules.h"


void log_move(int player, int row, int col) {
    std::ofstream file("spielprotokoll.txt", std::ios::app); // std::ofstream ist ein "Ausgabe-Datei-Strom", std::ios::app heißt "anhängen".
    file << player << ' ' << row + 1 << char('A' + col) << std::endl;
}

void clear_log() {
    std::ofstream file("spielprotokoll.txt");
}

void replay_game() {
    // Brett mit init_board aufbauen
    int board[BOARD_SIZE][BOARD_SIZE];
    init_board(board);

    std::ifstream file("spielprotokoll.txt"); // Datei öffnen
    if (!file) {
        std::cout << "Kein Protokoll gefunden." << std::endl;
        return;
    }
    int player; // Variable für das Gelesene
    std::string move;

    while (file >> player >> move) { // Zeile für Zeile lesen
        int row, col;
        if (!parse_move(move, row, col)) { // Text mit parse_move umrechnen
            std::cout << "Ungueltiger Eintrag im Protokoll: " << move << std::endl;
            break;
        }
        make_move(board, row, col, player); // Zug mit make_move ausführen
        std::cout << "Spieler " << player << ": " << move << std::endl;
        display_board(board); // Brett anzeigen
    }
}