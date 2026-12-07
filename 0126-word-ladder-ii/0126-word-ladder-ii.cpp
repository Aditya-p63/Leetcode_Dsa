
class Solution {
public:

    void dfs(string word, string &s,
             unordered_map<string, int> &mp,
             vector<string> &path,
             vector<vector<string>> &ans) {

        if (word == s) {
            reverse(path.begin(), path.end());
            ans.push_back(path);
            reverse(path.begin(), path.end());
            return;
        }

        int steps = mp[word];

        for (int i = 0; i < word.size(); i++) {

            char org = word[i];

            for (char ch = 'a'; ch <= 'z'; ch++) {

                word[i] = ch;

                if (mp.count(word) && mp[word] == steps - 1) {

                    path.push_back(word);
                    dfs(word, s, mp, path, ans);
                    path.pop_back();
                }
            }

            word[i] = org;
        }
    }

    vector<vector<string>> findLadders(string &s, string &e,
                                       vector<string> &words) {

        unordered_set<string> st(words.begin(), words.end());

        unordered_map<string, int> mp;
        queue<string> q;

        q.push(s);
        mp[s] = 1;
        st.erase(s);

        // BFS
        while (!q.empty()) {

            string word = q.front();
            q.pop();

            int steps = mp[word];

            if (word == e)
                break;

            for (int i = 0; i < word.size(); i++) {

                char org = word[i];

                for (char ch = 'a'; ch <= 'z'; ch++) {

                    word[i] = ch;

                    if (st.count(word)) {

                        q.push(word);
                        st.erase(word);
                        mp[word] = steps + 1;
                    }
                }

                word[i] = org;
            }
        }

        vector<vector<string>> ans;

        if (!mp.count(e))
            return ans;

        // DFS / Backtracking
        vector<string> path;
        path.push_back(e);

        dfs(e, s, mp, path, ans);

        return ans;
    }
};
