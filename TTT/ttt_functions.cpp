#include <iostream>
#include <vector>

void print_board(const std::vector<std::vector<char>> board){
  for (int i = 0; i < board.size(); i++){
    for (int j = 0; j < board[i].size(); j++){
      std::cout << "| " << board[i][j] << " | "; 
    }
    std::cout << "\n";
  }
}

void player_round(int * rowOut, int * columnOut){
  int row {};
  int column {};
  
  while (row < 1 || row > 3 || column < 1 || column > 3){
    std::cout << "Choose your move!\n";
    std::cout << "Row: ";
    std::cin >> row;
    std::cout << "Column: ";
    std::cin >> column;
  }
  *rowOut = row - 1;
  *columnOut = column - 1;
}

void board_checker(int * pRow, int * pColumn, const std::vector<std::vector<char>> board){
  while (board[*pRow][*pColumn] != ' '){
    player_round(pRow, pColumn);
  }
}

void turn_changer(char * value){
  if (*value == 'X'){
    *value = 'O';
  } else {
    *value = 'X';
  }
}

int check_victory_rows(const std::vector<std::vector<char>> board){
  int countX {};
  int countO {};
  int _return {};

  for (int i = 0; i < board.size(); i++){
    for (int j = 0; j < board[i].size(); j++){
       if (board[i][j] == 'X'){
        countX++;
       } else if (board[i][j] == 'O') {
        countO++;
       }
    }
    if (countX == 3){
      _return = 1;
    } else if (countO == 3){
      _return = 2;
    } else {
      countX = 0;
      countO = 0;
    }
  }
  return _return;
}

int check_victory_columns(const std::vector<std::vector<char>> board){
  int countX {};
  int countO {};
  int _return {};
  
  for (int i = 0; i < board.size(); i++){
    for (int j = 0; j < board.size(); j++){
      if (board[j][i] == 'X'){
        countX++;
      } else if (board[j][i] == 'O') {
        countO++;
      }
    }
    if (countX == 3){
      return 1;
    } else if (countO == 3){
      return 2;
    } else {
      countX = 0;
      countO = 0;
    }
  }
  return _return;
}

int check_victory_diagonal1(const std::vector<std::vector<char>> board){
  int countX {};
  int countO {};
  
  for (int i = 0; i < board.size(); i++){
    if (board[i][i] == 'X'){
      countX++;
    } else if (board[i][i] == 'O'){
      countO++;
    }
  }
  if (countX == 3){
    return 1;
  } else if (countO == 3){
    return 2;
  } else {
    return 0; 
  }
}

int check_victory_diagonal2(const std::vector<std::vector<char>> board){
  int countX {};
  int countO {};

  for (int i = 0; i < board.size(); i++){
    if (i == 0){
      if (board[i][2] == 'X'){
        countX++;
      } else if (board[i][2] == 'O'){
        countO++;
      }
    } else if (i == 2) {
      if (board[i][0] == 'X'){
        countX++;
      } else if (board[i][0] == 'O'){
        countO++;
      }
    } else {
      if (board[i][i] == 'X'){
        countX++;
      } else if (board[i][i] == 'O') {
        countO++;
      }
    }
  }

  if (countX == 3){
    return 1;
  } else if (countO == 3){
    return 2;
  } else {
    return 0;
  }
}

int check_victory(const std::vector<std::vector<char>> board){
  int winCounter {};

  // Check rows if someone won.
  int chkRows = check_victory_rows(board);
  winCounter = winCounter + chkRows;

  // Check columns if someone won.
  int chkColumns = check_victory_columns(board);
  winCounter = winCounter + chkColumns;

  // Check diagonals if someone won.
  int chkDiagonals = check_victory_diagonal1(board);
  chkDiagonals = chkDiagonals + check_victory_diagonal2(board);
  winCounter = winCounter + chkDiagonals;

  if (winCounter > 0){
    return winCounter;
  } else {
    return 0;
  }
}
