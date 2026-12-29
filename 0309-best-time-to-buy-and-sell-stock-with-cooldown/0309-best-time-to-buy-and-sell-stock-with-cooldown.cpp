class Solution {
  public:
  
    int maxProfit(vector<int> &prices) {
      // code here
      int n = prices.size();
      vector<vector<int>> dp(n + 2, vector<int>(2, 0));
      for (int idx = n - 1; idx >= 0; idx--) {
        for (int isbuy = 0; isbuy <= 1; isbuy++) {
            
                  int profit = INT_MIN;

          if (isbuy)
            profit = max(-prices[idx] + dp[idx + 1][0], dp[idx + 1][1]);
          else
            profit = max(prices[idx] + dp[idx + 2][1], dp[idx + 1][0]);
          dp[idx][isbuy] = profit;
        }
      }
      return dp[0][1];
    }
};