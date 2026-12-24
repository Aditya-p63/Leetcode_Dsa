class Solution {
public:
    bool dfs(int x, int y, int idx,
             vector<vector<char>>& board,
             string& path, string& word,
             vector<vector<int>>& vis) {

        int n = board.size();
        int m = board[0].size();

        if (idx == word.size())
            return true;

        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx >= 0 && nx < n &&
                ny >= 0 && ny < m &&
                !vis[nx][ny] &&
                board[nx][ny] == word[idx]) {

                vis[nx][ny] = 1;
                path.push_back(board[nx][ny]);

                if (dfs(nx, ny, idx + 1,
                        board, path, word, vis))
                    return true;

                path.pop_back();
                vis[nx][ny] = 0;
            }
        }

        return false;
    }

    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size();
        int m = board[0].size();

        vector<vector<int>> vis(n, vector<int>(m, 0));

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (board[i][j] == word[0]) {
                    string path = "";
                    path.push_back(board[i][j]);
                    vis[i][j] = 1;

                    if (dfs(i, j, 1, board, path, word, vis))
                        return true;

                    vis[i][j] = 0;
                }
            }
        }

        return false;
    }
};