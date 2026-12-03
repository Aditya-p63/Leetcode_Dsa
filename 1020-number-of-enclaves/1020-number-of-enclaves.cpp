class Solution {
public:
    int n, m;
    int numEnclaves(vector<vector<int>>& grid) {
        // code here
        n = grid.size();
        m = grid[0].size();
        vector<vector<int>> vis(n, vector<int>(m, 0));
        queue<pair<int, int>> q;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if(i==0 || j ==0 || i == n-1 || j == m-1 ){
                    if(grid[i][j]==1){
                        q.push({i,j});
                        vis[i][j]=1;
                    }
                }
            }
        }
        while (q.size() > 0) {
            int x = q.front().first;
            int y = q.front().second;
            q.pop();
            int dx[] = {-1, 1, 0, 0};
            int dy[] = {0, 0, -1, 1};
            for (int i = 0; i < 4; i++) {
                int nx = x + dx[i];
                int ny = y + dy[i];

                if (nx >= 0 && nx < n && ny >= 0 && ny < m &&
                    grid[nx][ny] == 1 && !vis[nx][ny]) {
                    vis[nx][ny] = 1;
                    q.push({nx, ny});
                }
            }
        }
        int count = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1 && !vis[i][j])
                    count++;
            }
        }
        return count;
    }
};

// ye second method bfs se hai smae boundary wale ko phlee q m daall do then usse releated agar 1 hai and not vis then usse bhi daal do at last all not viisted 1 ko count kr lo