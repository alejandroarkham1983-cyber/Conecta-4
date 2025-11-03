#include <iostream>
#include <vector>
using namespace std;

const int ROWS = 6;
const int COLS = 7;
const char EMPTY = '.';

void printBoard(const vector<vector<char>>& board) {
    for (int r = 0; r < ROWS; ++r) {
        for (int c = 0; c < COLS; ++c) {
            cout << board[r][c] << ' ';
        }
        cout << endl;
    }
}

int main() {
    vector<vector<char>> board(ROWS, vector<char>(COLS, EMPTY));
    printBoard(board);
    return 0;
}
