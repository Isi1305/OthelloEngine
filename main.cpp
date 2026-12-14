#include "board.h"

int main() {
    int board[BOARD_SIZE][BOARD_SIZE];
    init_board(board);
    display_board(board);
    return 0;
}