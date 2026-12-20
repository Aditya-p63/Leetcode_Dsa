class Solution {
public:
    long long solve(vector<int>& arr, bool isMax) {
        int n = arr.size();

        vector<long long> left(n), right(n);
        stack<int> st;
        for(int i = 0; i < n; i++) {
            while(!st.empty() &&
                (isMax ? arr[st.top()] < arr[i]
                       : arr[st.top()] > arr[i])) {
                st.pop();
            }
            left[i] = st.empty() ? i + 1 : i - st.top();
            st.push(i);
        }

        while(!st.empty()) st.pop();
        for(int i = n - 1; i >= 0; i--) {
            while(!st.empty() &&
                (isMax ? arr[st.top()] <= arr[i]
                       : arr[st.top()] >= arr[i])) {
                st.pop();
            }

            right[i] = st.empty() ? n - i : st.top() - i;
            st.push(i);
        }
        long long sum = 0;
        for(int i = 0; i < n; i++) {
            sum += 1LL * arr[i] * left[i] * right[i];
        }
        return sum;
    }

    long long subArrayRanges(vector<int>& nums) {
        long long maxi = solve(nums, true);
        long long mini = solve(nums, false);
        return maxi - mini;
    }
};