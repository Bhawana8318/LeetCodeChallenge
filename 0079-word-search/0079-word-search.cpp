class Solution {
public:
    bool dfs(int i, int j, int idx, vector<vector<char>>& board, string& word) {

        if (idx == word.size()) return true;

        // boundary + mismatch check
        if (i < 0 || j < 0 || i >= board.size() || j >= board[0].size() || board[i][j] != word[idx]) 
            return false;

        // mark visited (temporary change)
        char temp = board[i][j];
        board[i][j] = '#';

        // explore 4 directions
        bool found = dfs(i+1, j, idx+1, board, word) ||
                     dfs(i-1, j, idx+1, board, word) ||
                     dfs(i, j+1, idx+1, board, word) ||
                     dfs(i, j-1, idx+1, board, word);

        // backtrack (restore)
        board[i][j] = temp;

        return found;
    }

    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size(), n = board[0].size();
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (dfs(i, j, 0, board, word)) return true;
            }
        }
        return false;
    }
};
