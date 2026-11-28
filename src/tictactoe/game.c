#include <stdio.h>
#include "game.h"

void initialize_board(char *board) {
    for (int i = 0; i < 9; i++) {
        *(board + i) = '1' + i;
    }
}

void display_board(const char *board) {
    printf("\n");
    printf(" %c | %c | %c\n", board[0], board[1], board[2]);
    printf("---+---+---\n");
    printf(" %c | %c | %c\n", board[3], board[4], board[5]);
    printf("---+---+---\n");
    printf(" %c | %c | %c\n", board[6], board[7], board[8]);
    printf("\n");
}

int make_move(char *board, int position, char player) {
    if (position < 1 || position > 9) {
        return 0;
    }

    int index = position - 1;

    if (board[index] == 'X' || board[index] == 'O') {
        return 0;
    }

    board[index] = player;

    return 1;
}

char check_winner(const char *board) {
    const int combinations[8][3] = {
        {0, 1, 2},
        {3, 4, 5},
        {6, 7, 8},
        {0, 3, 6},
        {1, 4, 7},
        {2, 5, 8},
        {0, 4, 8},
        {2, 4, 6}
    };

    for (int i = 0; i < 8; i++) {
        int a = combinations[i][0];
        int b = combinations[i][1];
        int c = combinations[i][2];

        if (board[a] == board[b] &&
            board[b] == board[c]) {
            return board[a];
        }
    }

    return '\0';
}

int is_draw(const char *board) {
    if (check_winner(board) != '\0') {
        return 0;
    }

    for (int i = 0; i < 9; i++) {
        if (board[i] != 'X' && board[i] != 'O') {
            return 0;
        }
    }

    return 1;
}
