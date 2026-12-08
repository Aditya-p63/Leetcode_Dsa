class Solution {
public:
    int findTargetSumWays(vector<int>& arr, int d) {
        int total = accumulate(arr.begin(), arr.end(), 0);

        if (abs(d) > total) return 0;

        if ((total + d) % 2 != 0) return 0;

        int s1 = (total + d) / 2;

        int n = arr.size();

        vector<vector<int>> dp(n + 1, vector<int>(s1 + 1, 0));

        dp[0][0] = 1;

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j <= s1; j++) {
                if (arr[i - 1] <= j) {
                    dp[i][j] = dp[i - 1][j] +
                               dp[i - 1][j - arr[i - 1]];
                }
                else {
                    dp[i][j] = dp[i - 1][j];
                }
            }
        }

        return dp[n][s1];
    }
};