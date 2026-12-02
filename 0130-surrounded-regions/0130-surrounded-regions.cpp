class Solution {
  public:
    int n, m;
    void dfs(int i, int j, vector<vector<char>> &grid,
             vector<vector<char>> &vis) {
      vis[i][j] = 1;
      int dx[] = {-1, 1, 0, 0};
      int dy[] = {0, 0, -1, 1};

      for (int k = 0; k < 4; k++) {
        int nx = i + dx[k];
        int ny = j + dy[k];

        if (nx >= 0 && nx < n && ny >= 0 && ny < m && grid[nx][ny] == 'O' &&
            vis[nx][ny] == 0) {
          dfs(nx, ny, grid, vis);
        }
      }
    }
    void solve(vector<vector<char>> &grid) {
      // Code here
      n = grid.size();
      m = grid[0].size();
      vector<vector<char>> vis(n, vector<char>(m, 0));
      for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
          if (grid[i][0] == 'O' && vis[i][0] == 0) {
            dfs(i, j, grid, vis);
          }
          if (grid[i][m - 1] == 'O' && !vis[i][m - 1])
            dfs(i, m - 1, grid, vis);
        }
      }
      for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
          if (grid[0][j] == 'O' && vis[0][j] == 0) {
            dfs(i, j, grid, vis);
          }
          if (grid[n - 1][j] == 'O' && !vis[n - 1][j])
            dfs(n - 1, j, grid, vis);
        }
      }
      for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
          if (grid[i][j] == 'O' && !vis[i][j])
            grid[i][j] = 'X';
        }
      }
    }
};

// issme mai phele sooch rha tha ki hum phele are surrounded zeros ko kr lenge means x mai transfom 
// kr lenege but ye galat approach tha 
// usse accha humsare boundary zero connected ko 1 mark kr lenge to bacha hua ko x mark kr payenge 
