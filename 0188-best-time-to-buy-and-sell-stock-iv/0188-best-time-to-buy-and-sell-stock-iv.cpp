class Solution {
public:
    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();

        k = min(k, n / 2);

        vector<vector<vector<int>>> dp(
            n + 1, vector<vector<int>>(2, vector<int>(k + 1, 0))
        );

        for (int i = n - 1; i >= 0; i--) {
            for (int buy = 0; buy <= 1; buy++) {
                for (int transaction = k - 1; transaction >= 0; transaction--) {

                    if (buy) {
                        dp[i][buy][transaction] = max(
                            -prices[i] + dp[i + 1][0][transaction],
                            dp[i + 1][1][transaction]
                        );
                    }
                    else {
                        dp[i][buy][transaction] = max(
                            prices[i] + dp[i + 1][1][transaction + 1],
                            dp[i + 1][0][transaction]
                        );
                    }
                }
            }
        }

        return dp[0][1][0];
    }
};