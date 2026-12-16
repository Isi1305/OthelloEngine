#include <cassert>
#include "game.h"
#include "board.h"
#include "rules.h"

int main() {
    int row, col;
    assert(parse_move("3E", row, col) && row == 2 && col == 4); // Test für gültigen Zug
    assert(parse_move("3e", row, col) && row == 2 && col == 4); // Test für gültigen Zug mit kleinem Buchtstaben
    assert(!parse_move("E3", row, col)); // Test für ungültigen Zug
    assert(!parse_move("9A", row, col)); 
    assert(!parse_move("3", row, col));
    assert(!parse_move("3EE", row, col));
    assert(!parse_move("", row, col));

    int board[BOARD_SIZE][BOARD_SIZE];
    init_board(board); // bringt das Brett in den Startzustand
    assert(is_valid_move(board, 2, 4, ORANGE)); // Test für gültigen Zug
    assert(!is_valid_move(board, 3, 3, ORANGE)); // Test für ungültigen Zug (Feld bereits besetzt)
    assert(!is_valid_move(board, -1, 0, ORANGE)); // außerhalb des Bretts
    assert(!is_valid_move(board, 0, 8, ORANGE)); // außerhalb des Bretts
    assert(!is_valid_move(board, 0, 0, ORANGE)); // kein eingeschlossener gegnerischer Stein
    assert(!is_valid_move(board, 2, 3, ORANGE)); // kein eingeschlossener gegnerischer Stein (Das Nachbarfeld darunter ([3][3]) ist ein eigener Stein, kein Gegner)

    return 0;
}

