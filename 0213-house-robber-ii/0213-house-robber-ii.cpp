class Solution {
public:
    int f(vector<int>& arr, int n, int end, vector<int>& dp) {
        if (n < end)
            return 0;

        if (dp[n] != -1)
            return dp[n];

        int take = arr[n] + f(arr, n - 2, end, dp);
        int nottake = f(arr, n - 1, end, dp);

        return dp[n] = max(take, nottake);
    }

    int rob(vector<int>& arr) {
        int n = arr.size();

        if (n == 1)
            return arr[0];

        vector<int> dp1(n, -1);
        vector<int> dp2(n, -1);

        int ans1 = f(arr, n - 2, 0, dp1);
        int ans2 = f(arr, n - 1, 1, dp2);

        return max(ans1, ans2);
    }
};