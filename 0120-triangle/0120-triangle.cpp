
class Solution {
public:
    int minimumTotal(vector<vector<int>>& grid) {
        int n = grid.size();

        vector<int> front = grid[n-1];
        vector<int> curr(n, 0);

        for(int i = n-2; i >= 0; i--) {
            for(int j = 0; j <= i; j++) {
                int left = grid[i][j] + front[j];
                int right = grid[i][j] + front[j+1];

                curr[j] = min(left, right);
            }

            front = curr;
        }

        return front[0];
    }
};
