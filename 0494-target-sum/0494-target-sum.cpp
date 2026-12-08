class Solution {
  public:
    vector<vector<int>> dp;
    int f(vector<int> &arr, int i, int sum1, int d, int total,
          vector<vector<int>> &dp) {

      if (i == arr.size()) {
        if (2 * sum1 - total == d)
          return 1;
        return 0;
      }
      if (dp[i][sum1] != -1)
        return dp[i][sum1];

      int take = f(arr, i + 1, sum1 + arr[i], d, total , dp);

      int notTake = f(arr, i + 1, sum1,  d, total , dp);

      return dp[i][sum1] = take + notTake;
    }
    int findTargetSumWays(vector<int> &arr, int d) {
      // Code here
      int total = accumulate(arr.begin(), arr.end(), 0);

      vector<vector<int>> dp(arr.size(), vector<int>(total + 1, -1));
      return f(arr, 0, 0, d, total, dp);
    }
};