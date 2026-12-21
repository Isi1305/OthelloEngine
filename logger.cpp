#include "logger.h"
#include <fstream>

void log_move(int player, int row, int col) {
    std::ofstream file("spielprotokoll.txt", std::ios::app); // std::ofstream ist ein "Ausgabe-Datei-Strom", std::ios::app heißt "anhängen".
    file << player << ' ' << row + 1 << char('A' + col) << std::endl;
}

void clear_log() {
    std::ofstream file("spielprotokoll.txt");
}
