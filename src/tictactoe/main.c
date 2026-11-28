#include <stdio.h>
#include <string.h>
#include "game.h"

int main(void) {
    char board[9];
    char player = 'X';
    char winner;
    char line[64];
    char choice, extra;
    int position;

    initialize_board(board);

    printf("Welcome to Tic-Tac-Toe!\n");
    printf("Player 1: X | Player 2: O\n");

    while (1) {
        display_board(board);

        printf("Player %c, enter position (1-9): ", player);

        if (fgets(line, sizeof(line), stdin) == NULL) {
            printf("\nGame ended.\n");
            break;
        }

        if (strchr(line, '\n') == NULL && !feof(stdin)) {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {
            }
            printf("Invalid input. Try again.\n");
            continue;
        }

        if (sscanf(line, " %c %c", &choice, &extra) != 1 ||
            choice < '1' || choice > '9') {
            printf("Invalid input. Enter a number from 1 to 9.\n");
            continue;
        }

        position = choice - '0';

        if (!make_move(board, position, player)) {
            printf("Invalid move. Position already occupied.\n");
            continue;
        }

        winner = check_winner(board);

        if (winner != '\0') {
            display_board(board);
            printf("Player %c wins!\n", winner);
            break;
        }

        if (is_draw(board)) {
            display_board(board);
            printf("Game is a draw!\n");
            break;
        }

        player = (player == 'X') ? 'O' : 'X';
    }

    return 0;
}
