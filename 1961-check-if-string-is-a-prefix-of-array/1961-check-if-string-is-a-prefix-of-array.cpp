class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int m = words.size();
        string t = "";
        for (int i = 0; i < m; i++) {
             t += words[i];
            if(s==t) return true;
            if(t.length()>s.length()) return false;
        }
        return false;
    }
};