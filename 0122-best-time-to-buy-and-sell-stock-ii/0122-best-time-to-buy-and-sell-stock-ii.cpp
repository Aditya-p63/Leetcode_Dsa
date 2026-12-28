class Solution {
  public:
  int f(vector<int> &prices ,int idx ,  bool isbuy,vector<vector<int>>&dp){
      if(idx==prices.size()){
          return 0;
      }
      if(dp[idx][isbuy]!=-1) return dp[idx][isbuy];
      int profit = INT_MIN;
      if(isbuy)
      profit = max(-prices[idx]+f(prices,idx+1,0,dp),f(prices,idx+1,1,dp));
      else  profit = max(prices[idx]+f(prices,idx+1,1,dp),f(prices,idx+1,0,dp));
      return dp[idx][isbuy] = profit;
  }
    int maxProfit(vector<int> &prices) {
        // code here
        int n  = prices.size();
        vector<vector<int>>dp(n,vector<int>(2,-1));
        return f(prices,0 , 1,dp);
    }
};
