# Tic Tac Toe – Console Game (C Language)

# Game Idea

This project is a "Two-player Tic Tac Toe" game built in C.
The game runs in the console and allows two human players to take turns placing "X" and "O" on a 3×3 grid.

The main goal is simple:
Get three of your symbols in a row — horizontally, vertically, or diagonally — before your opponent does.

# Rules

1. The game is played on a 3×3 board.
2. Player "X" always starts first.
3. Players take turns entering:
   row column
   Example: 2 3 means row 2, column 3.
4. A move is valid only if:

   * The row & column are between 1 and 3
   * The chosen cell is empty
5. A player wins when they get three of their symbols in a straight line:

   * Any row
   * Any column
   * Either diagonal
6. If the board becomes full and no player has 3 in a row, the game ends in a **draw**.

# Controls

* Input format:
  <row> <column>
* Row and column values must be between 1 and 3.
* Example inputs:

  * 1 1
  * 3 2
  * 2 3

No arrow keys or special keys — only numeric input.

# Features

1. Clear Board Printing

The game visually prints the board:

 X | O |  
---+---+---
   | X |  
---+---+---
   |   | O

2. Input Validation

The program checks for:

* Invalid positions (out of range)
* Already occupied cells

3. Winner Detection

Detects all winning combinations:

* 3 rows
* 3 columns
* 2 diagonals

4. Draw Detection

If the board is full with no winner, the game prints:

It's a draw!

5. Turn Switching

Automatically switches between "X" and "O" after every valid move.

6. Simple & Beginner-Friendly Code

The code uses:

* Clean functions (resetBoard(), printBoard(), checkWinner(), etc.)
* Global 2D board array
