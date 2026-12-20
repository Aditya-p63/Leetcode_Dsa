class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& grid) {
        // code here
        int n = grid.size(), m = grid[0].size();
        queue<pair<pair<int, int>, int>> q;
        vector<vector<int>> vis(n, vector<int>(m, 0));
        vector<vector<int>> ans(n, vector<int>(m, 0));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 0) {
                    q.push({{i, j}, 0});
                    vis[i][j] = 1;
                }
            }
        }
        int dx[] = {-1, 0, +1, 0};
        int dy[] = {0, +1, 0, -1};
        while (q.size() > 0) {
            int x = q.front().first.first;
            int y = q.front().first.second;
            int dis = q.front().second;
            q.pop();
            ans[x][y] = dis;
            for (int i = 0; i < 4; i++) {
                int nr = x + dx[i];
                int nc = y + dy[i];
                if (nr >= 0 && nr < n && nc >= 0 && nc < m &&
                    vis[nr][nc] == 0) {
                    vis[nr][nc] = 1;
                    q.push({{nr, nc}, dis + 1});
                }
            }
        }
        return ans;
    }
};