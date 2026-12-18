class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        vector<vector<int>> vis(n, vector<int>(m, 0));
        queue<pair<int, int>> q;
        int ans = INT_MIN, count = 0;
        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1 && !vis[i][j]) {
                    q.push({i, j});
                    vis[i][j] = 1;
                    count++;
                    while (q.size() > 0) {
                        int x = q.front().first;
                        int y = q.front().second;
                        q.pop();
                        for (int k = 0; k < 4; k++) {
                            int nx = x + dx[k];
                            int ny = y + dy[k];

                            if (nx >= 0 && nx < n && ny >= 0 && ny < m &&
                                grid[nx][ny] == 1 && !vis[nx][ny]) {
                                q.push({nx, ny});
                                vis[nx][ny] = 1;
                                count++;
                            }
                        }
                    }
                    ans = max(ans, count);
                    count = 0;
                } 
            }
        }
        return ans==INT_MIN ? 0 : ans;
    }
};
