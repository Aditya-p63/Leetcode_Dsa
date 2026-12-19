class Solution {
public:
    int rob(vector<int>& arr) {
        // code here
        int n = arr.size();
        int prev = arr[0], curr = 0;
        for (int i = 1; i < n; i++) {
            int take = arr[i];
            if (i > 1)
                take += curr;
            int nottake = prev;
            int ans = max(take, nottake);
            curr = prev;
            prev = ans;
        }
        return prev;
    }
};