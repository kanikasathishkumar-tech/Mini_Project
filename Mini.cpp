#include <iostream>
#include <array>
using namespace std;

array<char, 9> board;

void initBoard() {
    for (int i = 0; i < 9; i++)
        board[i] = '1' + i;
}

void displayBoard() {
    cout << "\n";
    cout << " " << board[0] << " | " << board[1] << " | " << board[2] << "\n";
    cout << "---+---+---\n";
    cout << " " << board[3] << " | " << board[4] << " | " << board[5] << "\n";
    cout << "---+---+---\n";
    cout << " " << board[6] << " | " << board[7] << " | " << board[8] << "\n";
    cout << "\n";
}

const int WIN_COMBOS[8][3] = {
    {0,1,2}, {3,4,5}, {6,7,8},
    {0,3,6}, {1,4,7}, {2,5,8},
    {0,4,8}, {2,4,6}
};

bool checkWin(char mark) {
    for (auto& combo : WIN_COMBOS)
        if (board[combo[0]] == mark &&
            board[combo[1]] == mark &&
            board[combo[2]] == mark)
            return true;
    return false;
}

bool checkDraw() {
    for (char c : board)
        if (c != 'X' && c != 'O') return false;
    return true;
}

void playerMove(char mark) {
    int choice;
    while (true) {
        cout << "Player " << mark << ", enter your move (1-9): ";
        cin >> choice;
        if (cin.fail() || choice < 1 || choice > 9) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input. Try again.\n";
            continue;
        }
        int idx = choice - 1;
        if (board[idx] == 'X' || board[idx] == 'O') {
            cout << "Cell already taken. Try again.\n";
            continue;
        }
        board[idx] = mark;
        break;
    }
}

char playGame() {
    initBoard();
    char players[2] = {'X', 'O'};
    int turn = 0;
    while (true) {
        displayBoard();
        char current = players[turn % 2];
        playerMove(current);
        if (checkWin(current)) {
            displayBoard();
            cout << "Player " << current << " wins!\n";
            return current;
        }
        if (checkDraw()) {
            displayBoard();
            cout << "It is a draw!\n";
            return 'D';
        }
        turn++;
    }
}

int main() {
    int winsX = 0, winsO = 0, draws = 0;

    cout << "==========================\n";
    cout << "     TIC  TAC  TOE  C++   \n";
    cout << "==========================\n";
    cout << "Two players take turns.\n";
    cout << "Enter cell number (1-9) to place your mark.\n";

    char replay;
    do {
        char result = playGame();
        if      (result == 'X') winsX++;
        else if (result == 'O') winsO++;
        else                    draws++;

        cout << "\n---- Score ----\n";
        cout << "  X : " << winsX << "  |  O : " << winsO << "  |  Draws : " << draws << "\n";
        cout << "---------------\n";

        cout << "\nPlay again? (y/n): ";
        cin >> replay;
    } while (replay == 'y' || replay == 'Y');

    cout << "\nThanks for playing!\n";
    cout << "Final Score - X: " << winsX << " | O: " << winsO << " | Draws: " << draws << "\n";
    return 0;
}