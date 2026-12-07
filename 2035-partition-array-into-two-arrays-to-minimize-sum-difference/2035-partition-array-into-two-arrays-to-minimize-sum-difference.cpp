class Solution {
public:
    int minimumDifference(vector<int>& nums) {
        int n = nums.size() / 2;
        int total = accumulate(nums.begin(), nums.end(), 0);

        vector<vector<int>> left(n + 1), right(n + 1);

        for (int mask = 0; mask < (1 << n); mask++) {
            int sum1 = 0, sum2 = 0, cnt = 0;

            for (int i = 0; i < n; i++) {
                if (mask & (1 << i)) {
                    sum1 += nums[i];
                    sum2 += nums[i + n];
                    cnt++;
                }
            }

            left[cnt].push_back(sum1);
            right[cnt].push_back(sum2);
        }

        for (int i = 0; i <= n; i++)
            sort(right[i].begin(), right[i].end());

        int ans = INT_MAX;

        for (int i = 0; i <= n; i++) {
            for (int x : left[i]) {
                int target = (total - 2 * x) / 2;

                auto it = lower_bound(
                    right[n - i].begin(),
                    right[n - i].end(),
                    target
                );

                if (it != right[n - i].end())
                    ans = min(ans, abs(total - 2 * (x + *it)));

                if (it != right[n - i].begin()) {
                    --it;
                    ans = min(ans, abs(total - 2 * (x + *it)));
                }
            }
        }

        return ans;
    }
};