class Solution {
public:
    int n, m;
    long long int f(vector<vector<int>>& adj, int x, int y) {
        long long int count = adj[x][y];
        adj[x][y] = 0;
        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};
        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx >= 0 && nx < n && ny >= 0 && ny < m && adj[nx][ny] > 0) {
                // Valid neighbour
              count+=  f(adj, nx, ny);
            }
        }
        return count;
    }
   int countIslands(vector<vector<int>>& adj, int k) {
        // Code here
        n = adj.size(), m = adj[0].size();
        int ans = 0;
        queue<pair<int, int>> q;
        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (adj[i][j] > 0) {
                    if(f(adj, i, j)%k==0) ans++;  
                }
            }
        }
        return ans;
    }
};
