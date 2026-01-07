#include<iostream>
using namespace std;

char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

char currentPlayer = 'X';

//Display Board
void displayBoard() {
    cout << "\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << board[i][j] <<" ";
        }
        cout << endl;
    }
}

// switch player
void switchPlayer() {
    currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
}

// Make a move..
bool makeMove(int choice) {
    int row = (choice - 1) / 3;
    int col = (choice - 1) % 3;

    if (board[row][col] != 'X' && board[row][col] != 'O') {
        board[row][col] = currentPlayer;
        return true;
    }
    return false;
}

// chech if some one won..
bool checkWinner() {
    
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == board[i][1] &&
            board[i][1] == board[i][2])
            return true;

        if (board[0][i] == board[1][i] &&
            board[1][i] == board[2][i])
            return true;
    }

   
    if (board[0][0] == board[1][1] &&
        board[1][1] == board[2][2])
        return true;

    if (board[0][2] == board[1][1] &&
        board[1][1] == board[2][0])
        return true;

    return false;
}


int main() {
    int choice;
    int moves = 0;

    while (true) {
        displayBoard();
        cout << "\nPlayer " << currentPlayer << "\nyour move!!..\n ";
        cin >> choice;

        if (!makeMove(choice)) {
            cout << "Sorry Try again...\n";
            continue;
        }

        moves++;

        if (checkWinner()) {
            displayBoard();
            cout << "\nPlayer " << currentPlayer << " wins the game..\n";
            break;
        }

        if (moves == 9) {
            displayBoard();
            cout << "The game is a Draw\n";
            break;
        }

        switchPlayer();
    }

    return 0;
}
