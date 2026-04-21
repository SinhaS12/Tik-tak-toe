#include <bits/stdc++.h>
using namespace std;

class board {
  vector<vector<char>> A;
  int n;

public:
  board(int size) {
    n = size;
    A = vector<vector<char>>(n, vector<char>(n, '_'));
  }
  void display() {
    for (vector<char> &x : A) {
      for (char &y : x) {
        cout << y << " ";
      }
      cout << endl;
    }
  };

  void placeMove(int x, int y, char symbols) { A[x][y] = symbols; }

  bool validCoordinate(int x, int y) {
    if (A[x][y] == '_') {
      return true;
    } else {
      return false;
    }
  }
  bool isDraw() {
    for (int i = 0; i < n; i++) {
      for (int j = 0; j < n; j++) {
        if (A[i][j] == '_')
          return false;
      }
    }
    return true;
  }
  bool checkWin(int x, int y, char symbols) {

    bool win = true;
    for (int j = 0; j < n; j++) {
      if (A[x][j] != symbols) {
        win = false;
        break;
      }
    }
    if (win)
      return true;

    win = true;
    for (int i = 0; i < n; i++) {
      if (A[i][y] != symbols) {
        win = false;
        break;
      }
    }
    if (win)
      return true;

    if (x == y) {
      win = true;
      for (int i = 0; i < n; i++) {
        if (A[i][i] != symbols) {
          win = false;
          break;
        }
      }
      if (win)
        return true;
    }

    if (x + y == n - 1) {
      win = true;
      for (int i = 0; i < n; i++) {
        if (A[i][n - i - 1] != symbols) {
          win = false;
          break;
        }
      }
      if (win)
        return true;
    }

    return false;
  }
};
