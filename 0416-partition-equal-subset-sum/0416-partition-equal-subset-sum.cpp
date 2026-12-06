class Solution {
  public:
    bool canPartition(vector<int> &arr) {
      // code here
      int n = arr.size();
      int sum = 0;
      for (int i = 0; i < n; i++)
        sum += arr[i];
      if (sum % 2 == 1)
        return false;
      vector<vector<bool>> dp(n + 1, vector<bool>(sum + 1, false));
      for (int i = 0; i <= n; i++)
        dp[i][0] = true;

      for (int j = 1; j <= sum; j++)
        dp[0][j] = false;
      for (int i = 1; i < n + 1; i++) {
        for (int j = 1; j < (sum/2) + 1; j++) {
          if (arr[i - 1] <= j)
            dp[i][j] = dp[i - 1][j] || dp[i - 1][j - arr[i - 1]];
          else
            dp[i][j] = dp[i - 1][j];
        }
      }
      return dp[n][sum/2];
    }
};
