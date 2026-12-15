#include <cassert>
#include "game.h"

int main() {
    int row, col;
    assert(parse_move("3E", row, col) && row == 2 && col == 4); // Test für gültigen Zug
    assert(parse_move("3e", row, col) && row == 2 && col == 4); // Test für gültigen Zug mit kleinem Buchtstaben
    assert(!parse_move("E3", row, col)); // Test für ungültigen Zug
    assert(!parse_move("9A", row, col)); 
    assert(!parse_move("3", row, col));
    assert(!parse_move("3EE", row, col));
    assert(!parse_move("", row, col));
    return 0;
}