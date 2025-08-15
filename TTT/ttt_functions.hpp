#include <iostream>
#include <vector>

void player_round(int * rowOut, int * columnOut);
void board_checker(int * pRow, int * pColumn, const std::vector<std::vector<char>> board);
void turn_changer(char * value);
void print_board(const std::vector<std::vector<char>> board);
int check_victory(const std::vector<std::vector<char>> board);
int check_victory_rows(const std::vector<std::vector<char>> board);
int check_victory_columns(const std::vector<std::vector<char>> board);
int check_victory_diagonal1(const std::vector<std::vector<char>> board);
int check_victory_diagonal2(const std::vector<std::vector<char>> board);
