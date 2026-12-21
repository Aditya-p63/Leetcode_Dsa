class Solution {
public:
    int countIslands(vector<vector<int>>& adj, int k) {
        int n = adj.size(), m = adj[0].size();
        long long int count = 0;
        int ans = 0;

        queue<pair<int, int>> q;

        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (adj[i][j] > 0) {
                    q.push({i, j});
                    count += adj[i][j];
                    adj[i][j] = 0;

                    while (!q.empty()) {
                        int x = q.front().first;
                        int y = q.front().second;
                        q.pop();

                        for (int k = 0; k < 4; k++) {
                            int nx = x + dx[k];
                            int ny = y + dy[k];

                            if (nx >= 0 && nx < n && ny >= 0 && ny < m &&
                                adj[nx][ny] > 0) {

                                q.push({nx, ny});
                                count+=adj[nx][ny];
                                adj[nx][ny] = 0;
                            }
                        }
                    }
                    if (count % k == 0)
                        ans++;
                    count = 0;
                }
            }
        }

        return ans;
    }
};
