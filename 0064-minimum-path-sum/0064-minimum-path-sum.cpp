class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        vector<vector<long long int>> dp(n, vector<long long int>(m, 0));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (i == 0 && j == 0) {
                    dp[i][j] = grid[i][j];
                    continue;
                }
                long long int left = INT_MAX;
                long long int right = INT_MAX;
                if (i > 0)
                    left = (long long int)grid[i][j] + dp[i - 1][j];
                if (j > 0)
                    right = (long long int)grid[i][j] + dp[i][j - 1];
                 dp[i][j] = min(left, right);
            }
        }
        return dp[n - 1][m - 1];
    }
};