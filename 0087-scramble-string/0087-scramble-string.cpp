class Solution {
public:
    int dp[31][31][31];

    bool solve(int i, int j, int len, string &s1, string &s2) {

        if (s1.substr(i, len) == s2.substr(j, len))
            return true;

        if (dp[i][j][len] != -1)
            return dp[i][j][len];

        for (int k = 1; k < len; k++) {

            // Swapped case
            bool swapped =
                solve(i, j + len - k, k, s1, s2) &&
                solve(i + k, j, len - k, s1, s2);

            // Not swapped case
            bool notSwapped =
                solve(i, j, k, s1, s2) &&
                solve(i + k, j + k, len - k, s1, s2);

            if (swapped || notSwapped)
                return dp[i][j][len] = 1;
        }

        return dp[i][j][len] = 0;
    }

    bool isScramble(string s1, string s2) {

        int n = s1.size();

        if (n != s2.size())
            return false;

        memset(dp, -1, sizeof(dp));

        return solve(0, 0, n, s1, s2);
    }
};