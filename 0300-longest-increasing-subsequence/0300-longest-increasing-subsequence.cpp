class Solution {
public:
    int f(vector<int>& nums, int idx, int prev , vector<vector<int>>&dp) {
        if (idx == nums.size())
            return 0;
            if(dp[idx][prev+1]!=-1) return dp[idx][prev+1];
        int left = 0, right = 0;
            left = f(nums, idx + 1, prev,dp);
        if (prev == -1 || nums[prev] < nums[idx]) {
            right = 1 + f(nums, idx + 1, idx,dp);
        }
         dp[idx][prev+1] = max(left, right);
         return dp[idx][prev+1];
    }
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>>dp(n,vector<int>(n+1,-1));
        return f(nums, 0 , -1,dp);
    }
};