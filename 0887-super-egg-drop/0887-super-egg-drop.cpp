class Solution {
public:
    vector<vector<int>> dp;

    int solve(int e, int f) {
        if (f <= 1)
            return f;

        if (e == 1)
            return f;

        if (dp[e][f] != -1)
            return dp[e][f];

        int low = 1, high = f;
        int ans = INT_MAX;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            int broken = solve(e - 1, mid - 1);
            int notBroken = solve(e, f - mid);

            ans = min(ans, 1 + max(broken, notBroken));

            if (broken > notBroken)
                high = mid - 1;
            else
                low = mid + 1;
        }

        return dp[e][f] = ans;
    }

    int superEggDrop(int k, int n) {
        dp.assign(k + 1, vector<int>(n + 1, -1));
        return solve(k, n);
    }
};