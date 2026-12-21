class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        vector<long long int>prev(m,0);
        for (int i = 0; i < n; i++) {
        vector<long long int>curr(m,0);
            for (int j = 0; j < m; j++) {
                if (i == 0 && j == 0) {
                    curr[j] = grid[i][j];
                    continue;
                }
                long long int left = INT_MAX;
                long long int right = INT_MAX;
                if (i > 0)
                    left = (long long int)grid[i][j] + prev[j];
                if (j > 0)
                    right = (long long int)grid[i][j] +curr[j - 1];
                 curr[j] = min(left, right);
            }
            prev = curr;
        }
        return prev[m - 1];
    }
};