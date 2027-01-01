class Solution {
  public:
    int maxProduct(vector<int> &arr) {
      // code here
      int n = arr.size();
      int ans = INT_MIN;
      for (int i = 0; i < n; i++) {
        int sum = 1;
        for (int j = i; j < n; j++) {
        sum*=arr[j];
          ans = max(ans, sum);
        }
      }
      return ans;
    }
};