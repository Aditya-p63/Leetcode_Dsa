class Solution {
  public:
    int maxSubArray(vector<int> &arr) {
      // Code here
      int n = arr.size();
      int ans = INT_MIN;
      int j = 0;
      int sum = 0;
      while(j<n){
          sum+=arr[j];
          ans = max(sum,ans);
          if(sum<0) sum = 0;
          j++;
      }
      return ans;
    }
};