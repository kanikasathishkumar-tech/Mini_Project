# Tic Tac Toe - C++ Console Game

A console-based two-player Tic Tac Toe game built in C++ for the Thiranex Internship Mini Project.

---

## Project Info

| Field        | Details                  |
|--------------|--------------------------|
| Language     | C++                      |
| Type         | Console Application      |
| Players      | 2 (local multiplayer)    |


---

## Features

- Two-player turn-based gameplay (Player X and Player O)
- Dynamic board display after every move
- Win detection across all rows, columns, and diagonals
- Draw detection when the board is full
- Input validation (invalid numbers and already-taken cells)
- Score tracking across multiple rounds
- Replay option after each game

---

## How to Compile and Run

### On Windows (PowerShell with MinGW)

```powershell
g++ -o Mini.exe Mini.cpp -mconsole
.\Mini.exe
```

### On Linux / macOS

```bash
g++ -o tictactoe Mini.cpp
./tictactoe
```

> Requires g++ (GCC C++ compiler) to be installed.

---

## How to Play

1. Run the program in your terminal.
2. The board displays cell numbers 1-9 like this:

```
 1 | 2 | 3
---+---+---
 4 | 5 | 6
---+---+---
 7 | 8 | 9
```

3. Player X goes first. Enter a number (1-9) to place your mark.
4. Players alternate turns until someone wins or the board is full.
5. After each game, the score is shown and you can choose to play again.

---

## Concepts Used

- **Arrays** — `array<char, 9>` to represent the game board
- **Loops** — for board initialization, win checking, and game replay
- **Conditional Logic** — for win/draw detection and input validation
- **Functions** — modular code split into `initBoard`, `displayBoard`, `checkWin`, `checkDraw`, `playerMove`, and `playGame`

---

## File Structure

```
Mini_Project/
|-- Mini.cpp       # Main source code
|-- README.md      # Project documentation
```

---

## Sample Output

```
==========================
     TIC  TAC  TOE  C++
==========================
Two players take turns.
Enter cell number (1-9) to place your mark.

 1 | 2 | 3
---+---+---
 4 | 5 | 6
---+---+---
 7 | 8 | 9

Player X, enter your move (1-9): 5

 1 | 2 | 3
---+---+---
 4 | X | 6
---+---+---
 7 | 8 | 9

...

*** Player X wins! ***

---- Score ----
  X : 1  |  O : 0  |  Draws : 0
---------------

Play again? (y/n):
```

---

## Author

Internship Project — Thiranex
