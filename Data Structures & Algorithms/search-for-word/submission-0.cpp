class Solution {
   public:
    vector<vector<int>> dir = {{1, 0}, {-1, 0}, {0, -1}, {0, 1}};
    bool dfs(int i, int j, int idx, vector<vector<char>>& board, string word) {
        int n = board.size();
        int m = board[0].size();
        if (idx == word.size()) {
            return true;
        }
        for (auto it : dir) {
            int ni = i + it[0];
            int nj = j + it[1];
            if (ni >= 0 && nj >= 0 && ni < n && nj < m && board[ni][nj] == word[idx] &&
                board[ni][nj] != '#') {
                char ch = board[i][j];
                board[i][j] = '#';
                if (dfs(ni, nj, idx + 1, board, word)) {
                    board[i][j] = ch;
                    return true;
                }
                board[i][j] = ch;
            }
        }
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size();
        int m = board[0].size();
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (board[i][j] == word[0]) {
                    char ch = board[i][j];
                    board[i][j] = '#';
                    if (dfs(i, j, 1, board, word)) {
                        board[i][j] = ch;
                        return true;
                    }
                    board[i][j] = ch;
                }
            }
        }
        return false;
    }
};
