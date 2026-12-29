class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();

        vector<int> next(n + 1, 0);
        vector<int> curr(n + 1, 0);

        for (int idx = n - 1; idx >= 0; idx--) {

            for (int prev = idx - 1; prev >= -1; prev--) {

                int left = next[prev + 1];

                int right = 0;

                if (prev == -1 || nums[prev] < nums[idx]) {
                    right = 1 + next[idx + 1];
                }

                curr[prev + 1] = max(left, right);
            }

            next = curr;
        }

        return next[0];
    }
};