#include <iostream>
#include <string>
#include "board.h"

using namespace std;

const char player01 = 'X';
const char player02 = 'O';

int main() {

    cout << "Welcome to Krish-Tic-Tac-Toe\n";

    // player names
    string player1, player2;
    cout << "Enter Player1 Name: ";
    getline(cin, player1);

    cout << "Enter Player2 Name: ";
    getline(cin, player2);

    // board size
    int size;
    cout << "Enter Board size: ";
    cin >> size;

    board c(size);

    int turn = 0;
    int x, y;

    while (true) {

        c.display();

        char currentSymbol;
        string currentPlayer;

        // decide turn
        if (turn % 2 == 0) {
            currentPlayer = player1;
            currentSymbol = player01;
        } else {
            currentPlayer = player2;
            currentSymbol = player02;
        }

        cout << currentPlayer << " (" << currentSymbol << ") turn [row col]: ";
        cin >> x >> y;

        // invalid index
        if (x < 0 || y < 0 || x >= size || y >= size) {
            cout << "Invalid index, try again.\n";
            continue;
        }

        // already occupied
        if (!c.validCoordinate(x, y)) {
            cout << "Cell already occupied, try again.\n";
            continue;
        }

        // place move
        c.placeMove(x, y, currentSymbol);

        // check win
        if (c.checkWin(x, y, currentSymbol)) {
            c.display();
            cout << currentPlayer << " WINS!\n";
            break;
        }

        // check draw
        if (c.isDraw()) {
            c.display();
            cout << "It's a DRAW!\n";
            break;
        }

        turn++;
    }

    cout << "Game Over. Thanks for playing!\n";
    return 0;
}