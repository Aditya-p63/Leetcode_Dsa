class Solution {
  public:
    int n, m;
    void dfs(int i, int j, vector<vector<int>> &grid,
             vector<vector<int>> &vis) {
      vis[i][j] = 1;
      int dx[] = {-1, 1, 0, 0};
      int dy[] = {0, 0, -1, 1};
      for (int k = 0; k < 4; k++) {
        int nx = i + dx[k];
        int ny = j + dy[k];

        if (nx >= 0 && nx < n && ny >= 0 && ny < m && grid[nx][ny] == 1 &&
            vis[nx][ny] == 0) {
          dfs(nx, ny, grid, vis);
        }
      }
    }
    int numEnclaves(vector<vector<int>> &grid) {
      // code here
      n = grid.size();
      m = grid[0].size();
      vector<vector<int>> vis(n, vector<int>(m, 0));
      for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
          if (grid[i][0] == 1 && vis[i][0] == 0) {
            dfs(i, j, grid, vis);
          }
          if (grid[i][m - 1] == 1 && !vis[i][m - 1])
            dfs(i, m - 1, grid, vis);
        }
      }
      for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
          if (grid[0][j] == 1 && vis[0][j] == 0) {
            dfs(i, j, grid, vis);
          }
          if (grid[n - 1][j] == 1 && !vis[n - 1][j])
            dfs(n - 1, j, grid, vis);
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
// ye q purane q replace zero jaise hi hai ussme bhi boundary ka check kr lo and joo bhi boundary ke 
// andar hai usse count kr lo
