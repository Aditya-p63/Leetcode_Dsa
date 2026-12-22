class Solution {
  public:
    int n, m;

    int minFallingPathSum(vector<vector<int>> &grid) {
      n = grid.size();
      m = grid[0].size();

      vector<vector<int>> dp(n, vector<int>(m, 0));
      for (int i = 0; i < n; i++) {
        dp[0][i] = grid[0][i];
      }

      for (int i = 1; i < n; i++) {
        for (int j = 0; j < m; j++) {
          int down = grid[i][j] + dp[i - 1][j];
          int left = grid[i][j];
          if (j > 0)
            left += dp[i - 1][j - 1];
          else
            left += 1e9;
          int right = grid[i][j];
          if (j < m - 1)
            right += dp[i - 1][j + 1];
          else
            right += 1e9;

          dp[i][j] = min({down, left, right});
        }
      }
      int ans = INT_MAX;

      for (int j = 0; j < m; j++) {
        ans = min(ans, dp[n - 1][j]);
      }

      return ans;
    }
};