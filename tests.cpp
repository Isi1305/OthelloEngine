#include <cassert>
#include "game.h"
#include "board.h"
#include "rules.h"

static void clear_board(int board[BOARD_SIZE][BOARD_SIZE]) {
    for (int i = 0; i < BOARD_SIZE; ++i) {
        for (int j = 0; j < BOARD_SIZE; ++j) {
            board[i][j] = EMPTY;
        }
    }
}

static void full_board(int board[BOARD_SIZE][BOARD_SIZE]) {
    for (int i = 0; i < BOARD_SIZE; ++i) {
        for (int j = 0; j < BOARD_SIZE; ++j) {
            board[i][j] = ORANGE;
        }
    }
}

int main() {
    int row, col;
    assert(parse_move("3E", row, col) && row == 2 && col == 4); // Test für gültigen Zug
    assert(parse_move("3e", row, col) && row == 2 && col == 4); // Test für gültigen Zug mit kleinem Buchtstaben
    assert(!parse_move("E3", row, col)); // Test für ungültigen Zug
    assert(!parse_move("9A", row, col)); 
    assert(!parse_move("3", row, col));
    assert(!parse_move("3EE", row, col));
    assert(!parse_move("", row, col));
    assert(parse_move("3E ", row, col) && row == 2 && col == 4);
    assert(parse_move(" 3e", row, col) && row == 2 && col == 4);


    int board[BOARD_SIZE][BOARD_SIZE];
    init_board(board); // bringt das Brett in den Startzustand
    assert(is_valid_move(board, 2, 4, ORANGE)); // Test für gültigen Zug
    assert(!is_valid_move(board, 3, 3, ORANGE)); // Test für ungültigen Zug (Feld bereits besetzt)
    assert(!is_valid_move(board, -1, 0, ORANGE)); // außerhalb des Bretts
    assert(!is_valid_move(board, 0, 8, ORANGE)); // außerhalb des Bretts
    assert(!is_valid_move(board, 0, 0, ORANGE)); // kein eingeschlossener gegnerischer Stein
    assert(!is_valid_move(board, 2, 3, ORANGE)); // kein eingeschlossener gegnerischer Stein (Das Nachbarfeld darunter ([3][3]) ist ein eigener Stein, kein Gegner)

    init_board(board);
    make_move(board, 2, 4, ORANGE); // ORANGE macht einen gültigen Zug bei (2,4)
    assert(board[2][4] == ORANGE); // Überprüfen, ob der Stein korrekt gesetzt wurde
    assert(board[3][4] == ORANGE); // Überprüfen, ob der gegnerische Stein korrekt umgedreht wurde
    assert(board[4][3] == GREEN); // Überprüfen, dass der nicht betroffene Stein unverändert bleibt

    // Test für das Umdrehen von Steinen in mehreren Richtungen
    clear_board(board);
    board[4][3] = GREEN;
    board[3][4] = GREEN;
    board[2][4] = ORANGE;
    board[4][2] = ORANGE;
    
    make_move(board, 4, 4, ORANGE);
    assert(board[3][4] == ORANGE);
    assert(board[4][3] == ORANGE);

    // Randfeld-Test: Ein gültiger Zug am Rand des Bretts
    clear_board(board);
    board[3][2] = ORANGE;
    board[3][1] = GREEN;
    make_move(board, 3, 0, ORANGE);
    assert(board[3][0] == ORANGE);
    assert(board[3][1] == ORANGE); // Überprüfen, ob der gegnerische Stein korrekt umgedreht wurde
    assert(board[3][2] == ORANGE); // Überprüfen, dass der eigene Stein unverändert bleibt

    // Test für has_valid_moves
    init_board(board);
    assert(has_valid_moves(board, ORANGE)); // Test, ob ORANGE noch gültige Züge hat
    assert(has_valid_moves(board, GREEN)); // Test, ob GREEN noch gültige Züge hat

    clear_board(board);
    assert(!has_valid_moves(board, ORANGE)); // Test, ob ORANGE keine gültigen Züge hat
    assert(!has_valid_moves(board, GREEN)); // Test, ob GREEN keine gültigen Züge hat


    // Test für check_game_over
    init_board(board);
    assert(!check_game_over(board));

    clear_board(board);
    assert(check_game_over(board));

    full_board(board);
    assert(check_game_over(board));

    // Test für count_stones to find a winner
    init_board(board);
    int orange, green;
    count_stones(board, orange, green);
    assert(orange == 2);
    assert(green == 2);

    clear_board(board);
    count_stones(board, orange, green);
    assert(orange == 0);
    assert(green == 0);

    return 0;
}

