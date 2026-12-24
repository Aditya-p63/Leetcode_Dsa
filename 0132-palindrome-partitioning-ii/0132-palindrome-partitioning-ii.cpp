class Solution {
public:
    int dp[2001];

    bool isPalindrome(string &s, int i, int j) {
        while (i < j) {
            if (s[i] != s[j])
                return false;

            i++;
            j--;
        }
        return true;
    }

    int solve(int i, string &s) {

        // Base case
        if (i == s.size())
            return 0;

        if (dp[i] != -1)
            return dp[i];

        int mini = INT_MAX;

        for (int j = i; j < s.size(); j++) {

            if (isPalindrome(s, i, j)) {

                int cost = 1 + solve(j + 1, s);

                mini = min(mini, cost);
            }
        }

        return dp[i] = mini;
    }

    int minCut(string s) {

        memset(dp, -1, sizeof(dp));

        return solve(0, s) - 1;
    }
};