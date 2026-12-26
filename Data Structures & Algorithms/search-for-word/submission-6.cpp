class Solution {
public:
    bool found;
    vector<vector<int>> visited;
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size(), n = board[0].size();
        found = false;
        visited.resize(m, vector<int>(n, 0));
        for (int i = 0; i < m; i++) {
            for (int k = 0; k < n; k++) {
                if (board[i][k] == word[0]) {
                    dfs(board, word.substr(0,1), word, i, k, 1);
                }
            }
        }
        return (found);

    }

    void dfs(vector<vector<char>>& board, string curr, string word, int r, int c, int ind) {
        visited[r][c] = 1;
        if (curr == word) {
            found = true;
        } else {
            vector<vector<int>> directions = {{1,0},{0,1},{-1,0},{0,-1}};
            for (const auto& dir : directions) {
                int newR = r + dir[0], newC = c + dir[1];
                if (newR < 0 || newR >= board.size() || newC < 0 || newC >= board[0].size()) {
                    continue;
                }
                if (visited[newR][newC] == 1) {
                    continue;
                }
                if (board[newR][newC] == word[ind]) {
                    visited[newR][newC] = 1;
                    dfs(board, curr + word[ind], word, newR, newC, ind + 1);
                    visited[newR][newC] = 0;
                }
            }
        }
        visited[r][c] = 0;
    }   
};
