class Solution {
  public:
    int rob(vector<int> &arr) {
      // code here
      int n = arr.size();
      vector<int> dp;
      dp.resize(n, 0);
      dp[0] = arr[0];
      for (int i = 1; i < n; i++) {
        int take = arr[i];
        if (i > 1)
          take += dp[i - 2];
        int nottake = dp[i - 1];
        dp[i] = max(take, nottake);
      }
      return dp[n - 1];
    }
};