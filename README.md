\# Sudoku Solver | CodeAlpha Internship



!\[Language](https://img.shields.io/badge/Language-C%2B%2B-blue)

!\[Algorithm](https://img.shields.io/badge/Algorithm-Backtracking-orange)

!\[Platform](https://img.shields.io/badge/Platform-Windows-blue)

!\[Status](https://img.shields.io/badge/Status-Completed-brightgreen)



\## Project Overview



A console-based Sudoku Solver developed in C++ as part of the

CodeAlpha C++ Programming Internship.



The application uses recursion and backtracking to solve

9x9 Sudoku puzzles while maintaining all Sudoku constraints.



It provides an interactive coloured interface, multiple

difficulty levels, custom puzzle input, performance analysis,

and automatic solution verification.



\## Features



\- Interactive coloured console interface

\- Easy, Medium and Hard difficulty levels

\- Custom Sudoku puzzle input

\- Recursive backtracking algorithm

\- Row, column and 3x3 subgrid validation

\- Automatic solution verification

\- Invalid input handling

\- Duplicate number detection

\- Unsolvable puzzle detection

\- Execution time measurement

\- Recursive calls counter

\- Backtracking counter

\- Custom input cancellation

\- Repeated puzzle solving



\## Technologies Used



\- C++

\- Object and function-based modular programming

\- Recursion

\- Backtracking

\- Two-dimensional arrays

\- C++ Chrono Library

\- Windows Console API

\- Visual Studio Code

\- GCC Compiler



\## Algorithm



The Sudoku Solver uses the Backtracking algorithm.



1\. Find an empty cell in the Sudoku board.

2\. Try numbers from 1 to 9.

3\. Check whether the number satisfies Sudoku constraints.

4\. Place the number if it is valid.

5\. Recursively solve the remaining empty cells.

6\. If no valid number exists, undo the previous placement.

7\. Continue until the puzzle is solved or no solution exists.

8\. Verify the generated solution.



\## Sudoku Rules



\- Each row must contain numbers from 1 to 9 without repetition.

\- Each column must contain numbers from 1 to 9 without repetition.

\- Each 3x3 subgrid must contain unique numbers.

\- Original puzzle numbers must remain unchanged.



\## Performance Analysis



The following results were recorded during local testing.



| Difficulty | Execution Time | Recursive Calls | Backtracks |

|------------|----------------|-----------------|------------|

| Easy       | 0.0092 ms      | 17              | 0          |

| Medium     | 1.7936 ms      | 4209            | 4157       |

| Hard       | 27.9315 ms     | 49559           | 49498      |



Execution time may vary depending on hardware,

compiler settings and system workload.



\## Time and Space Complexity



\- Worst-case time complexity: O(9^E)

\- Auxiliary space complexity: O(E)



Here, E represents the number of empty cells in the puzzle.

These bounds treat the 9x9 board size as fixed.



\## Project Structure



```text

CodeAlpha\\\_SudokuSolver/

|

|-- main.cpp

|-- sudoku.cpp

|-- sudoku.h

|-- README.md

|-- .gitignore

```



\## Installation and Usage



\### Prerequisites



\- Windows operating system

\- GCC / MinGW C++ compiler

\- Visual Studio Code or another C++ editor



\### Compile the Project



```bash

g++ main.cpp sudoku.cpp -o sudoku.exe

```



\### Run the Application



```powershell

.\\\\sudoku.exe

```



\## Application Menu



```text

1\\. Easy Sudoku

2\\. Medium Sudoku

3\\. Hard Sudoku

4\\. Enter Custom Sudoku

5\\. Exit

```



For custom Sudoku puzzles, enter nine integers in each row.

Use 0 to represent an empty cell.



\## Testing



The application has been tested for:



\- Valid Sudoku puzzles

\- Multiple difficulty levels

\- Invalid menu choices

\- Alphabet input

\- Duplicate numbers

\- Incomplete row input

\- Out-of-range values

\- Unsolvable puzzles

\- Solution verification

\- Repeated execution

\- Custom input cancellation



\## Limitations



\- The coloured console interface uses the Windows Console API.

\- The solver returns the first valid solution.

\- Multiple-solution uniqueness checking is not implemented.

\- Difficulty labels represent predefined example puzzles.



\## Future Enhancements



\- Graphical User Interface

\- Sudoku puzzle generator

\- Multiple solution detection

\- Minimum Remaining Values optimization

\- Cross-platform console support

\- Sudoku hints and step-by-step visualization



\## Learning Outcomes



\- Understanding recursion and backtracking

\- Working with two-dimensional arrays

\- Modular C++ programming

\- Input validation and error handling

\- Algorithm performance analysis

\- Software testing and debugging



\## Internship Details



\- Organization: CodeAlpha

\- Domain: C++ Programming

\- Project: Sudoku Solver

\- Task: 3



\## Acknowledgement

s

This project was developed as part of the CodeAlpha

C++ Programming Internship to strengthen practical

programming and problem-solving skills.

\## Application Screenshots



\### Main Menu



!\[Main Menu](screenshots/01-main-menu.png)



\### Original Sudoku Puzzle



!\[Original Puzzle](screenshots/02-original-puzzle.png)



\### Solved Sudoku Puzzle



!\[Solved Puzzle](screenshots/03-solved-puzzle.png)

