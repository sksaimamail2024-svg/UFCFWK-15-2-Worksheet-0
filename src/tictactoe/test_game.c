#include <stdio.h>
#include "game.h"

int main(void) {
    char board[9];

    initialize_board(board);

    printf("Valid move: %d\n", make_move(board, 5, 'X'));
    printf("Occupied position: %d\n", make_move(board, 5, 'O'));
    printf("Invalid position 0: %d\n", make_move(board, 0, 'O'));
    printf("Invalid position 10: %d\n", make_move(board, 10, 'O'));

    display_board(board);

    return 0;
}
