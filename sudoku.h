#ifndef SUDOKU_H
#define SUDOKU_H

const int BOARD_SIZE = 9;

// Console colours
const int WHITE = 7;
const int GREEN = 10;
const int CYAN = 11;
const int RED = 12;
const int YELLOW = 14;
const int BRIGHT_WHITE = 15;

// Performance counters
extern long long recursiveCalls;
extern long long backtrackCount;

void setColor(int color);

void resetColor();

void displayBoard(int board[BOARD_SIZE][BOARD_SIZE]);

bool isSafe(int board[BOARD_SIZE][BOARD_SIZE],
            int row, int col, int num);

bool solveSudoku(int board[BOARD_SIZE][BOARD_SIZE]);

bool isValidBoard(int board[BOARD_SIZE][BOARD_SIZE]);

void resetStatistics();

bool verifySolution(int original[BOARD_SIZE][BOARD_SIZE],
                    int solved[BOARD_SIZE][BOARD_SIZE]);

#endif
