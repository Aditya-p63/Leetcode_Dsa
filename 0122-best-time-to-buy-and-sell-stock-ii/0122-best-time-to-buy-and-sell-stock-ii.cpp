class Solution {
public:
    int maxProfit(vector<int>& prices) {
        // code here
        int n = prices.size();
        
        vector<int>prev(n+1,0),curr(n+1,0);
        for (int i = n - 1; i >= 0; i--) {
            for (int j = 0; j <= 1; j++) {
                int profit = INT_MIN;
                if (j)
                    profit = max(-prices[i] + prev[0], prev[1]);
                else
                    profit = max(prices[i] + prev[1], prev[0]);
                curr[j] = profit;
            }
            prev = curr;
        }
        return prev[1];
    }
};
