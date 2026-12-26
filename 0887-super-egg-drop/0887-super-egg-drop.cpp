class Solution {
public:
    int superEggDrop(int k, int n) {

        vector<vector<int>> dp(k + 1, vector<int>(n + 1, 0));

        for (int j = 1; j <= n; j++)
            dp[1][j] = j;

        for (int i = 1; i <= k; i++)
            dp[i][1] = 1;

        for (int e = 2; e <= k; e++) {
            for (int f = 2; f <= n; f++) {

                int low = 1, high = f;
                int ans = INT_MAX;

                while (low <= high) {
                    int mid = low + (high - low) / 2;

                    int broken = dp[e - 1][mid - 1];
                    int notBroken = dp[e][f - mid];

                    ans = min(ans, 1 + max(broken, notBroken));

                    if (broken > notBroken)
                        high = mid - 1;
                    else
                        low = mid + 1;
                }

                dp[e][f] = ans;
            }
        }

        return dp[k][n];
    }
};