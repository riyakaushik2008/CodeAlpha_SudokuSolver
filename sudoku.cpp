#include <iostream>
#include <windows.h>
#include "sudoku.h"

using namespace std;

// Performance counters
long long recursiveCalls = 0;
long long backtrackCount = 0;

// Console colour management
void setColor(int color) {
    SetConsoleTextAttribute(
        GetStdHandle(STD_OUTPUT_HANDLE), color
    );
}

void resetColor() {
    setColor(WHITE);
}

// Reset statistics
void resetStatistics() {
    recursiveCalls = 0;
    backtrackCount = 0;
}

// Display Sudoku Board
void displayBoard(int board[BOARD_SIZE][BOARD_SIZE]) {

    setColor(CYAN);
    cout << "\n+-------+-------+-------+\n";

    for (int row = 0; row < BOARD_SIZE; row++) {

        for (int col = 0; col < BOARD_SIZE; col++) {

            if (col % 3 == 0) {
                setColor(CYAN);
                cout << "| ";
            }

            if (board[row][col] == 0) {

                setColor(YELLOW);
                cout << ". ";

            } else {

                setColor(BRIGHT_WHITE);
                cout << board[row][col] << " ";
            }
        }

        setColor(CYAN);
        cout << "|\n";

        if ((row + 1) % 3 == 0)
            cout << "+-------+-------+-------+\n";
    }

    resetColor();
}

// Check safe placement
bool isSafe(int board[BOARD_SIZE][BOARD_SIZE],
            int row, int col, int num) {

    for (int i = 0; i < BOARD_SIZE; i++) {
        if (board[row][i] == num)
            return false;
    }

    for (int i = 0; i < BOARD_SIZE; i++) {
        if (board[i][col] == num)
            return false;
    }

    int startRow = row - row % 3;
    int startCol = col - col % 3;

    for (int i = 0; i < 3; i++) {

        for (int j = 0; j < 3; j++) {

            if (board[startRow + i][startCol + j] == num)
                return false;
        }
    }

    return true;
}

// Backtracking algorithm
bool solveSudoku(int board[BOARD_SIZE][BOARD_SIZE]) {

    recursiveCalls++;

    for (int row = 0; row < BOARD_SIZE; row++) {

        for (int col = 0; col < BOARD_SIZE; col++) {

            if (board[row][col] == 0) {

                for (int num = 1; num <= 9; num++) {

                    if (isSafe(board, row, col, num)) {

                        board[row][col] = num;

                        if (solveSudoku(board))
                            return true;

                        board[row][col] = 0;

                        backtrackCount++;
                    }
                }

                return false;
            }
        }
    }

    return true;
}

// Validate Sudoku puzzle
bool isValidBoard(int board[BOARD_SIZE][BOARD_SIZE]) {

    for (int row = 0; row < BOARD_SIZE; row++) {

        for (int col = 0; col < BOARD_SIZE; col++) {

            int num = board[row][col];

            if (num < 0 || num > 9)
                return false;

            if (num == 0)
                continue;

            board[row][col] = 0;

            bool valid = isSafe(board, row, col, num);

            board[row][col] = num;

            if (!valid)
                return false;
        }
    }

    return true;
}

// Verify final solution
bool verifySolution(int original[BOARD_SIZE][BOARD_SIZE],
                    int solved[BOARD_SIZE][BOARD_SIZE]) {

    for (int row = 0; row < BOARD_SIZE; row++) {

        for (int col = 0; col < BOARD_SIZE; col++) {

            if (solved[row][col] < 1 ||
                solved[row][col] > 9) {

                return false;
            }

            if (original[row][col] != 0 &&
                original[row][col] != solved[row][col]) {

                return false;
            }
        }
    }

    return isValidBoard(solved);
}
