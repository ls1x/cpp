#include <iostream>
#include "ttt_functions.hpp"

#define PLAYER_X_WON 1
#define PLAYER_O_WON 2

int main(){
  std::vector<std::vector<char>> board(3, std::vector<char>(3,' '));
  bool condition = false;
  char value {};
  int turn {};
  int choice {};
  int row {};
  int column {};
  
  while (choice != 1 && choice != 2){
    std::cout << "Who do you want to play with?\n";
    std::cout << "1) X\n";
    std::cout << "2) O\n";
    std::cout << "Choice: ";
    std::cin >> choice;

    switch (choice){
      case 1:
        value = 'X';
        break;
      case 2:
        value = 'O';
        break;
    }
  }

  while (true){
    player_round(&row, &column);
    board_checker(&row, &column, board);
    board[row][column] = value;
    print_board(board);

    int checkVictory = check_victory(board);    
    if (checkVictory == PLAYER_X_WON){
      std::cout << "Player X Won!\n";
      break;
    } else if (checkVictory == PLAYER_O_WON){
      std::cout << "Player O Won!\n";
      break;
    }

    turn_changer(&value);
    turn++;
    if (turn == 9){
      std::cout << "Draw!\n";
      break;
    }
  }

}
