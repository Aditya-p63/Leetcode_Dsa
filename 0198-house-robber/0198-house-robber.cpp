class Solution {
  public:
  vector<int>dp;
  int f(vector<int>& arr , int n){
      if(n < 0) return 0;
      if(dp[n]!=-1) return dp[n];
      int take = arr[n]+f(arr,n-2);
      int nottake = f(arr,n-1);
      return dp[n] = max(take,nottake);
  }
    int rob(vector<int>& arr) {
        // code here
        int n = arr.size();
        dp.resize(n,-1);
        return f(arr,n-1);
    }
};