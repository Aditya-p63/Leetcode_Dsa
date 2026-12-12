class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            if (nums[i] < 0)
                nums[i] = nums[i] * -1;
        }
        sort(nums.begin(), nums.end());
        long long ans = 1LL * nums[n - 1] * nums[n - 2];
        return ans * 100000LL;
    }
};