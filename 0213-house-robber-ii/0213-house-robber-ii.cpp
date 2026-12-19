class Solution {
public:
    int solve(vector<int>& arr, int start, int end) {
        int n = arr.size();
        vector<int> dp(n, 0);

        dp[start] = arr[start];

        for (int i = start + 1; i <= end; i++) {
            int take = arr[i];

            if (i > start + 1)
                take += dp[i - 2];

            int nottake = dp[i - 1];

            dp[i] = max(take, nottake);
        }

        return dp[end];
    }

    int rob(vector<int>& arr) {
        int n = arr.size();

        if (n == 1)
            return arr[0];

        int ans1 = solve(arr, 0, n - 2);
        int ans2 = solve(arr, 1, n - 1);

        return max(ans1, ans2);
    }
};