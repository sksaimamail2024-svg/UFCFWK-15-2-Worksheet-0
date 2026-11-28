#include <stdio.h>
#include "game.h"

int main(void) {
    char row_win[9] = {
        'X', 'X', 'X',
        'O', '5', 'O',
        '7', '8', '9'
    };

    char diagonal_win[9] = {
        'O', 'X', '3',
        'X', 'O', '6',
        '7', '8', 'O'
    };

    char draw[9] = {
        'X', 'O', 'X',
        'X', 'O', 'O',
        'O', 'X', 'X'
    };

    char empty[9];
    initialize_board(empty);

    printf("Row winner: %c\n", check_winner(row_win));
    printf("Diagonal winner: %c\n", check_winner(diagonal_win));
    printf("Draw detected: %d\n", is_draw(draw));
    printf("Empty board draw: %d\n", is_draw(empty));
    printf("Winning board draw: %d\n", is_draw(row_win));
    printf("Empty board winner: %d\n", check_winner(empty));

    return 0;
}
