#include <chrono>
#include <iomanip>
#include <iostream>
#include <limits>
#include <sstream>
#include <string>
#include "sudoku.h"

using namespace std;

// Easy Sudoku
int easy[BOARD_SIZE][BOARD_SIZE] = {
    {5,3,4,0,7,8,0,1,0},
    {6,7,0,1,9,5,3,0,8},
    {0,9,8,3,0,2,5,6,7},
    {8,5,0,7,6,1,0,2,3},
    {4,0,6,8,5,3,7,0,1},
    {7,1,3,0,2,4,8,5,0},
    {9,6,0,5,3,7,2,8,4},
    {2,0,7,4,1,9,6,3,5},
    {3,4,5,2,8,0,1,7,9}
};

// Medium Sudoku
int medium[BOARD_SIZE][BOARD_SIZE] = {
    {5,3,0,0,7,0,0,0,0},
    {6,0,0,1,9,5,0,0,0},
    {0,9,8,0,0,0,0,6,0},
    {8,0,0,0,6,0,0,0,3},
    {4,0,0,8,0,3,0,0,1},
    {7,0,0,0,2,0,0,0,6},
    {0,6,0,0,0,0,2,8,0},
    {0,0,0,4,1,9,0,0,5},
    {0,0,0,0,8,0,0,7,9}
};

// Hard Sudoku
int hard[BOARD_SIZE][BOARD_SIZE] = {
    {8,0,0,0,0,0,0,0,0},
    {0,0,3,6,0,0,0,0,0},
    {0,7,0,0,9,0,2,0,0},
    {0,5,0,0,0,7,0,0,0},
    {0,0,0,0,4,5,7,0,0},
    {0,0,0,1,0,0,0,3,0},
    {0,0,1,0,0,0,0,6,8},
    {0,0,8,5,0,0,0,1,0},
    {0,9,0,0,0,0,4,0,0}
};

// Copy selected puzzle
void copyBoard(int source[BOARD_SIZE][BOARD_SIZE],
               int destination[BOARD_SIZE][BOARD_SIZE]) {

    for (int i = 0; i < BOARD_SIZE; i++) {
        for (int j = 0; j < BOARD_SIZE; j++) {
            destination[i][j] = source[i][j];
        }
    }
}

// Manual Sudoku Input
bool inputBoard(int board[BOARD_SIZE][BOARD_SIZE]) {

    cout << "\n========== CUSTOM SUDOKU ==========\n";
    cout << "Enter 9 numbers in each row.\n";
    cout << "Use 0 for empty cells.\n";
    cout << "Separate numbers using spaces.\n";
    cout << "Type cancel to return to the menu.\n\n";

    for (int row = 0; row < BOARD_SIZE; row++) {

        while (true) {

            cout << "Enter Row " << row + 1 << ": ";

            string line;

            if (!getline(cin, line))
                return false;

            if (line == "cancel")
                return false;

            stringstream ss(line);

            bool valid = true;

            for (int col = 0; col < BOARD_SIZE; col++) {

                int num;

                if (!(ss >> num) || num < 0 || num > 9) {
                    valid = false;
                    break;
                }

                board[row][col] = num;
            }

            string extra;

            if (ss >> extra)
                valid = false;

            if (valid)
                break;

            cout << "[ERROR] Enter exactly 9 integers "
                 << "between 0 and 9.\n";
        }
    }

    return true;
}

// Display main menu
void showMenu() {

    setColor(CYAN);

    cout << "\n========================================\n";
    cout << "         CODEALPHA INTERNSHIP\n";
    cout << "            SUDOKU SOLVER\n";
    cout << "========================================\n";

    setColor(BRIGHT_WHITE);
    cout << "\n1. Easy Sudoku\n";
    cout << "2. Medium Sudoku\n";
    cout << "3. Hard Sudoku\n";
    cout << "4. Enter Custom Sudoku\n";

    setColor(RED);
    cout << "5. Exit\n";

    setColor(YELLOW);
    cout << "\nEnter your choice: ";

    resetColor();
}

    
int main() {

    int choice;
    int board[BOARD_SIZE][BOARD_SIZE];

    while (true) {

        showMenu();

        string line;

        if (!getline(cin, line))
            break;

        stringstream ss(line);
        string extra;

        if (!(ss >> choice) || (ss >> extra)) {

            cout << "\n[ERROR] Please enter a valid number!\n";
            continue;
        }

        switch (choice) {

            case 1:
                copyBoard(easy, board);
                cout << "\nDifficulty: EASY\n";
                break;

            case 2:
                copyBoard(medium, board);
                cout << "\nDifficulty: MEDIUM\n";
                break;

            case 3:
                copyBoard(hard, board);
                cout << "\nDifficulty: HARD\n";
                break;

            case 4:
                if (!inputBoard(board)) {

                    if (cin.eof())
                        return 0;

                    cout << "\nCustom input cancelled.\n";
                    continue;
                }

                cout << "\nDifficulty: CUSTOM\n";
                break;

            case 5:
                cout << "\nThank you for using Sudoku Solver!\n";
                return 0;

            default:
                cout << "\n[ERROR] Invalid choice!\n";
                continue;
        }

        cout << "\nOriginal Sudoku Puzzle:\n";
        displayBoard(board);

        cout << "\nValidating Sudoku Puzzle...\n";

        if (!isValidBoard(board)) {

            cout << "[ERROR] Invalid Sudoku Puzzle!\n";
            cout << "Duplicate or invalid numbers detected.\n";
            continue;
        }

        cout << "[SUCCESS] Sudoku puzzle is valid!\n";

cout << "\nSolving Sudoku using Backtracking...\n";

int original[BOARD_SIZE][BOARD_SIZE];
copyBoard(board, original);

// Reset previous statistics
resetStatistics();

// Start timer
auto start = chrono::steady_clock::now();

// Solve puzzle
bool solved = solveSudoku(board);

// Stop timer
auto end = chrono::steady_clock::now();

// Calculate execution time
chrono::duration<double, milli> duration = end - start;
bool verified = solved && verifySolution(original, board);

if (solved) {

    setColor(GREEN);
cout << "\n[SUCCESS] Sudoku solved successfully!\n";
resetColor();

    cout << "\nSolved Sudoku Board:\n";
    displayBoard(board);

} else {

    cout << "\n[ERROR] No solution exists!\n";
}

// Performance Dashboard
cout << "\n========================================\n";
setColor(CYAN);
cout << "          SOLVER PERFORMANCE\n";
resetColor();
cout << "========================================\n";

cout << "Algorithm       : Backtracking\n";

cout << fixed << setprecision(4);

cout << "Execution Time  : "
     << duration.count() << " ms\n";

cout << "Recursive Calls : "
     << recursiveCalls << "\n";

cout << "Backtracks      : "
     << backtrackCount << "\n";

cout << "Status          : "
     << (solved ? "SOLVED" : "UNSOLVABLE") << "\n";
cout << "Verification    : "
     << (!solved ? "NOT APPLICABLE" :
         verified ? "PASSED" : "FAILED") << "\n";

cout << "========================================\n";
}

    return 0;
}
