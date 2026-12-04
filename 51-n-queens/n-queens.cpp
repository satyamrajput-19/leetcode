class Solution {
public:
    vector<vector<string>> result;
    bool check(vector<vector<char>> &board, int r, int c, int n) {
        for (int i = 0; i < r; i++)
            if (board[i][c] == 'Q') return false;
        for (int i = r, j = c; i >= 0 && j >= 0; i--, j--)
            if (board[i][j] == 'Q') return false;
        for (int i = r, j = c; i >= 0 && j < n; i--, j++)
            if (board[i][j] == 'Q') return false;
        return true;
    }
    vector<string> convert(vector<vector<char>> &board) {
        vector<string> temp;
        for (int i = 0; i < board.size(); i++) {
            string str = "";
            for (int j = 0; j < board.size(); j++)
                str += board[i][j];
            temp.push_back(str);
        }
        return temp;
    }
    void solve(vector<vector<char>> &board, int n, int r) {
        if (r == n) {
            result.push_back(convert(board));
            return;
        }
        for (int c = 0; c < n; c++) {
            if (check(board, r, c, n)) {
                board[r][c] = 'Q';
                solve(board, n, r + 1);
                board[r][c] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<char>> board(n, vector<char>(n, '.'));
        solve(board, n, 0);
        return result;
    }
};