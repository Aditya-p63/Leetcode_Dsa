
class Solution {
public:
    int n, m;
    int dp[71][71][71];

    int f(int i, int j1, int j2, vector<vector<int>>& grid) {
        if (j1 < 0 || j2 < 0 || j1 >= m || j2 >= m)
            return -1e9;

        if (i == n - 1) {
            if (j1 == j2)
                return grid[i][j1];
            else
                return grid[i][j2] + grid[i][j1];
        }

        if (dp[i][j1][j2] != -1)
            return dp[i][j1][j2];

        int maxi = -1e8;

        for (int dx = -1; dx <= 1; dx++) {
            for (int dy = -1; dy <= 1; dy++) {

                int value = 0;

                if (j1 == j2)
                    value = grid[i][j1];
                else
                    value = grid[i][j1] + grid[i][j2];

                value += f(i + 1, j1 + dx, j2 + dy, grid);

                maxi = max(maxi, value);
            }
        }

        return dp[i][j1][j2] = maxi;
    }

    int cherryPickup(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();

        memset(dp, -1, sizeof(dp));

        return f(0, 0, m - 1, grid);
    }
};
