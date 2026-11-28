#ifndef GAME_H
#define GAME_H

void initialize_board(char *board);
void display_board(const char *board);
int make_move(char *board, int position, char player);
char check_winner(const char *board);
int is_draw(const char *board);

#endif
