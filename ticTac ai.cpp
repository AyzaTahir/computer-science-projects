#include<iostream>
using namespace std;

class person;
class game;

class board {
public:
    char board[3][3] = {{'1','2','3'},{'4','5','6'},{'7','8','9'}};
    char current_marker;
    int current_player; // Changed from char to int

    void displayboard() {
        for(int i = 0; i < 3; i++) {
            for(int j = 0; j < 3; j++) {
                cout << board[i][j] << " ";
            }
            cout << endl;
        }
    }

    bool placeMarker(int position) {
        int row = (position - 1) / 3;
        int col = (position - 1) % 3;

        if (board[row][col] != 'X' && board[row][col] != 'O') {
            board[row][col] = current_marker;
            return true;
        }
        return false;
    }

    string winner() {
        for (int i = 0; i < 3; i++) {
            if (board[0][i] == board[1][i] && board[1][i] == board[2][i]) return "winner";
            if (board[i][0] == board[i][1] && board[i][1] == board[i][2]) return "winner";
        }
        if (board[0][0] == board[1][1] && board[1][1] == board[2][2]) return "winner";
        if (board[0][2] == board[1][1] && board[1][1] == board[2][0]) return "winner";
        
        return "noWinner";
    }
};

class person : public board {
public:
    int playerID[2];
    char marker;

    void enterplayer() {
        cout << "Enter player ID (1 and 2):" << endl;
        for(int i = 0; i < 2; i++) {
            cin >> playerID[i];
        }
        cout << endl;
    }

    void makemove() {
        for (int turn = 0; turn < 9; turn++) {
            displayboard(); // Fix: `drawBoard()` doesn't exist, using `displayboard()`
            cout << "Player " << current_player << ", enter position (1-9): ";
            int position;
            cin >> position;

            if (!placeMarker(position)) {
                cout << "Invalid move, try again.\n";
                turn--;
                continue;
            }
        }
    }
};

class game : public person {
public:
    void startgame() {
        cout << "Game has started!" << endl;
        displayboard();
    }

    void gamestate() {
        if (winner() == "winner") {
            displayboard();
            cout << "Player " << current_player << " wins!\n";
            return;
        }

        current_player = (current_player == 1) ? 2 : 1;
        current_marker = (current_marker == 'X') ? 'O' : 'X';
        displayboard();
        cout << "It's a draw!\n";
    }
};

int main() {
    game g1;
    g1.startgame();
    g1.enterplayer();
    g1.makemove();
    g1.gamestate();
    return 0;
}

