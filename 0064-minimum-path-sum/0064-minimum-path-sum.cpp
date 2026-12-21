class Solution {
public:
    int f(vector<vector<int>>& grid, int m, int n , vector<vector<int>>&dp) {
        if (m == 0 && n == 0)
            return grid[0][0];
        if (m < 0 || n < 0)
            return INT_MAX;
            if(dp[m][n]!=-1) return dp[m][n];
        long long int  left = (long long int)grid[m][n] + f(grid, m - 1, n , dp);
        long long int right = (long long int) grid[m][n] + f(grid, m, n - 1 , dp);
        return dp[m][n] =  min(left, right);
    }
    int minPathSum(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        vector<vector<int>>dp(n,vector<int>(m,-1));
        return f(grid, n - 1, m - 1, dp);
    }
};