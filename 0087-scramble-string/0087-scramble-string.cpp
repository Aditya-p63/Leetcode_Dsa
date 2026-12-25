class Solution {
public:
    map<pair<string, string>, int> dp;

    bool isScramble(string s1, string s2) {

        if (s1 == s2)
            return true;

        if (s1.size() != s2.size())
            return false;

        if (dp.find({s1, s2}) != dp.end())
            return dp[{s1, s2}];

        int n = s1.size();

        for (int i = 1; i < n; i++) {

            bool swapped =
                isScramble(s1.substr(0, i),
                           s2.substr(n - i, i)) &&
                isScramble(s1.substr(i),
                           s2.substr(0, n - i));

            bool notSwapped =
                isScramble(s1.substr(0, i),
                           s2.substr(0, i)) &&
                isScramble(s1.substr(i),
                           s2.substr(i));

            if (swapped || notSwapped)
                return dp[{s1, s2}] = 1;
        }

        return dp[{s1, s2}] = 0;
    }
};