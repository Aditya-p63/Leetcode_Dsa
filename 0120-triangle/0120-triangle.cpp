class Solution {
public:
    int minimumTotal(vector<vector<int>>& grid) {
        int n = grid.size();

        vector<vector<int>> dp(n);

        for(int i = 0; i < n; i++) {
            dp[i].resize(grid[i].size(), 0);
        }
        for(int j = 0; j < grid[n-1].size(); j++) {
            dp[n-1][j] = grid[n-1][j];
        }
       for(int i = n-2; i >= 0; i--) {
    for(int j = 0; j <= i; j++) {
        int left = grid[i][j] + dp[i+1][j];
        int right = grid[i][j] + dp[i+1][j+1];

        dp[i][j] = min(left, right);
    }
}

        return dp[0][0];
    }
};