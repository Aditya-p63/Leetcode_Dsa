class Solution {
public:
    int findMaxFish(vector<vector<int>>& adj) {
        // Code here
        int n = adj.size(), m = adj[0].size();
        int count = 0;
        int ans = 0;
        queue<pair<int, int>> q;
        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (adj[i][j] > 0) {
                    q.push({i, j});
                    while (q.size() > 0) {
                        int x = q.front().first;
                        int y = q.front().second;
                        q.pop();
                        count += adj[x][y];
                        adj[x][y] = 0;
                        for (int k = 0; k < 4; k++) {
                            int nx = x + dx[k];
                            int ny = y + dy[k];

                            if (nx >= 0 && nx < n && ny >= 0 && ny < m &&
                                adj[nx][ny] > 0) {
                                // Valid neighbour
                                count += adj[nx][ny];
                                q.push({nx,ny});
                                adj[nx][ny] = 0;
                            }

                        }
                    }
                }
                    ans = max(ans,count);
                    count = 0;
            }
        }
        return ans;
    }
};
