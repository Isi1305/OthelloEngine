#ifndef GAME_H
#define GAME_H
#include "board.h"
#include <string>

bool parse_move(const std::string& input, int& row, int& col);
bool get_move(int& row, int& col); // Funktion, um den Spielzug vom Spieler zu erhalten
void play_game();

#endif // GAME_H