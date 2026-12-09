class Solution {
public:
using ll = long long;
    int coinChange(vector<int> &arr, int sum) {
        int n = arr.size();
        int mod = 1e9 + 7;

        vector<vector<ll>> dp(n + 1, vector<ll>(sum + 1, INT_MAX));

        for (int i = 0; i <= n; i++)
            dp[i][0] = 0;

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= sum; j++) {

                if (arr[i - 1] <= j) {
                    dp[i][j] = min(dp[i - 1][j] ,1+
                                dp[i][j - arr[i - 1]]) ;
                }
                else {
                    dp[i][j] = dp[i - 1][j];
                }
            }
        }

        return dp[n][sum] == INT_MAX ? -1 :dp[n][sum];
    }
};