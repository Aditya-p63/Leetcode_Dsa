class Solution {
public:
    vector<vector<int>> dp;
    bool f(vector<int>& arr, int sum, int curr, int idx) {
        if (curr == (sum / 2))
            return true;

        if (curr > sum / 2 || idx >= arr.size())
            return false;
        if (dp[idx][curr] != -1)
            return dp[idx][curr];
        return dp[idx][curr] = f(arr, sum, curr + arr[idx], idx + 1) ||
                               f(arr, sum, curr, idx + 1);
    }
    bool canPartition(vector<int>& arr) {
        // code here
        int n = arr.size();
        int sum = 0;
        for (int i = 0; i < n; i++)
            sum += arr[i];
        if (sum % 2 == 1)
            return false;
        dp.assign(arr.size(), vector<int>(sum/2 + 1, -1));

        return f(arr, sum, 0, 0);
    }
};