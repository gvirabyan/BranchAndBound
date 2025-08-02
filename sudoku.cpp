#include <iostream>
#include <vector>

using namespace std;

bool checkLine(const vector<vector<int>>& board, int row, int num) {
    for (int col = 0; col < 4; ++col) {
        if (board[row][col] == num) return false;
    }
    return true;
}

bool checkColumn(const vector<vector<int>>& board, int col, int num) {
    for (int row = 0; row < 4; ++row) {
        if (board[row][col] == num) return false;
    }
    return true;
}

bool checkBlock(const vector<vector<int>>& board, int row, int col, int num) {
    int startRow = (row / 2) * 2;
    int startCol = (col / 2) * 2;
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 2; ++j) {
            if (board[startRow + i][startCol + j] == num) return false;
        }
    }
    return true;
}

bool solve(vector<vector<int>>& board, int row = 0, int col = 0) {
    if (row == 4) return true;
    if (col == 4) return solve(board, row + 1, 0);
    if (board[row][col] != 0) return solve(board, row, col + 1);

    for (int num = 1; num <= 4; ++num) {
        if (checkLine(board, row, num) &&
            checkColumn(board, col, num) &&
            checkBlock(board, row, col, num)) {
            board[row][col] = num;
            if (solve(board, row, col + 1)) return true;
            board[row][col] = 0;
        }
    }

    return false;
}

void printBoard(const vector<vector<int>>& board) {
    for (const auto& row : board) {
        for (int num : row) {
            cout << num << " ";
        }
        cout << endl;
    }
}

int main() {
    vector<vector<int>> board = {
        {1, 0, 0, 0},
        {0, 0, 2, 0},
        {0, 1, 0, 0},
        {0, 0, 0, 3}
    };

    printBoard(board);

    solve(board);

    printBoard(board);
}

