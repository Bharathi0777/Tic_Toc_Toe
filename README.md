# Tic-Tac-Toe Game - C++

## Compile & Run
g++ tic_tac_toe.cpp -o tictactoe
./tictactoe

## How to Play
- 2 Players: X and O
- Board is 3x3 char array, printed with row & column numbers 0-2
- Each turn enter Row and Column, e.g. `1 1` for center
- Invalid move: Out of range or already taken square -> refused, ask again, turn not lost
- Win Check: 3 rows, 3 columns, 2 diagonals checked after every move
- Draw: Board full, no winner -> Draw declared
- Score kept across games, Play again? (y/n)

## Sample Run
    0   1   2
 0    |   |
   ---+---+---
 1    | X |
   ---+---+---
 2    |   |
Player O - Enter Row Col: 0 0
X wins! Score X:1 O:0

Made by Bharathi
