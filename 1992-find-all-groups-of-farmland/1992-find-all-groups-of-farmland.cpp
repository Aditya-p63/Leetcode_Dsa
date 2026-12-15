class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();

        vector<vector<int>> vis(n, vector<int>(m, 0));
        queue<pair<int, int>> q;
        vector<vector<int>> ans;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (land[i][j] == 1 && !vis[i][j]) {
                    q.push({i, j});
                    vis[i][j] = 1;

                    int minX = i, minY = j;
                    int maxX = i, maxY = j;

                    int dx[] = {-1, 1, 0, 0};
                    int dy[] = {0, 0, -1, 1};

                    while (!q.empty()) {
                        int x = q.front().first;
                        int y = q.front().second;
                        q.pop();

                        maxX = max(maxX, x);
                        maxY = max(maxY, y);

                        for (int k = 0; k < 4; k++) {
                            int nx = x + dx[k];
                            int ny = y + dy[k];

                            if (nx >= 0 && nx < n && ny >= 0 && ny < m &&
                                land[nx][ny] == 1 && !vis[nx][ny]) {

                                vis[nx][ny] = 1;
                                q.push({nx, ny});
                            }
                        }
                    }

                    ans.push_back({minX, minY, maxX, maxY});
                }
            }
        }

        return ans;
    }
};