class Solution {
public:
    int solve(vector<int>& arr, int start, int end) {
        int prev = arr[start];
        int prev2 = 0;

        for (int i = start + 1; i <= end; i++) {
            int take = arr[i] + prev2;
            int nottake = prev;

            int curr = max(take, nottake);

            prev2 = prev;
            prev = curr;
        }

        return prev;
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