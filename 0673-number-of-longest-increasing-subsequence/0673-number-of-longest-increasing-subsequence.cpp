class Solution {
public:
    int findNumberOfLIS(vector<int>& arr) {
        int n = arr.size();
        int ans = 0;
        vector<int> dp1(n, 1);
        vector<int> cnt(n, 1);
        for (int i = 0; i < n; i++) {
            for (int prev = 0; prev < i; prev++) {
                if (arr[prev] < arr[i] && 1 + dp1[prev] > dp1[i]) {
                    dp1[i] = 1 + dp1[prev];
                    cnt[i] = cnt[prev];
                } else if (arr[prev] < arr[i] && 1 + dp1[prev] == dp1[i])
                    cnt[i] += cnt[prev];
            }
            ans = max(ans, dp1[i]);
        }
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (dp1[i] == ans)
                count += cnt[i];
        }
        return count;
    }
};