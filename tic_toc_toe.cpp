#include <iostream>
#include <limits>
using namespace std;

char board[3][3];
int scoreX = 0, scoreO = 0, scoreDraw = 0;

void initBoard() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            board[i][j] = ' ';
}

void printBoard() {
    cout << "\n    0   1   2\n";
    for (int i = 0; i < 3; i++) {
        cout << " " << i << "  ";
        for (int j = 0; j < 3; j++) {
            cout << board[i][j];
            if (j < 2) cout << " | ";
        }
        cout << "\n";
        if (i < 2) cout << "   ---+---+---\n";
    }
    cout << "\n";
}

bool checkWin(char p) {
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == p && board[i][1] == p && board[i][2] == p) return true;
        if (board[0][i] == p && board[1][i] == p && board[2][i] == p) return true;
    }
    if (board[0][0] == p && board[1][1] == p && board[2][2] == p) return true;
    if (board[0][2] == p && board[1][1] == p && board[2][0] == p) return true;
    return false;
}

bool isFull() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (board[i][j] == ' ') return false;
    return true;
}

int main() {
    char playAgain = 'y';
    cout << "=== TIC-TAC-TOE ===\nPlayer 1 = X, Player 2 = O\n";
    cout << "Enter Row (0-2) and Column (0-2)\n";

    while (playAgain == 'y' || playAgain == 'Y') {
        initBoard();
        char current = 'X';
        bool gameOver = false;

        while (!gameOver) {
            printBoard();
            int r, c;
            cout << "Player " << current << " - Enter Row Col: ";
            if (!(cin >> r >> c)) {
                cout << "Invalid input! Enter numbers only.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }
            if (r < 0 || r > 2 || c < 0 || c > 2) {
                cout << "Out of range! Use 0 to 2 only. Try again.\n";
                continue;
            }
            if (board[r][c] != ' ') {
                cout << "That square is already taken! Try again.\n";
                continue;
            }

            board[r][c] = current;

            if (checkWin(current)) {
                printBoard();
                cout << "Player " << current << " WINS! 🎉\n";
                if (current == 'X') scoreX++; else scoreO++;
                gameOver = true;
            } else if (isFull()) {
                printBoard();
                cout << "It's a DRAW! 🤝\n";
                scoreDraw++;
                gameOver = true;
            } else {
                current = (current == 'X' ? 'O' : 'X');
            }
        }

        cout << "\n--- SCORE ---\nX: " << scoreX << " | O: " << scoreO << " | Draws: " << scoreDraw << "\n";
        cout << "Play again? (y/n): ";
        cin >> playAgain;
    }

    cout << "Thanks for playing! Final - X: " << scoreX << " O: " << scoreO << " Draws: " << scoreDraw << endl;
    return 0;
}
