class Solution {
  public:
     int dp[100005+1][2][102];
    int f(vector<int> &prices, int idx, bool isbuy , int k) {
      if (idx == prices.size() || k==0) {
        return 0;
      }
      if(dp[idx][isbuy][k]!=-1) return dp[idx][isbuy][k];
      int profit = INT_MIN;
      if (k > 0) {
        if (isbuy)
          profit =
              max(-prices[idx] + f(prices, idx + 1, 0,k), f(prices, idx + 1, 1,k));
        else
          profit =
              max(prices[idx] + f(prices, idx + 1, 1,k-1), f(prices, idx + 1, 0,k));
      }
      return dp[idx][isbuy][k] = profit;
    }
    int maxProfit(int k,vector<int> &prices) {
      // code here
      int n = prices.size();
      memset(dp,-1,sizeof(dp));
      return f(prices, 0, 1, k);
    }
};