
class Solution {
public:
    vector<vector<int>> getAncestors(int n, vector<vector<int>>& edges) {

        vector<vector<int>> adj(n);

        for (auto x : edges) {
            int u = x[0], v = x[1];
            adj[u].push_back(v);
        }

        vector<int> freq(n, 0);

        for (int i = 0; i < n; i++) {
            for (auto x : adj[i]) {
                freq[x]++;
            }
        }

        vector<set<int>> ans(n);
        queue<int> q;

        for (int i = 0; i < n; i++) {
            if (freq[i] == 0) {
                q.push(i);
            }
        }

        while (!q.empty()) {

            int node = q.front();
            q.pop();

            for (auto x : adj[node]) {

                ans[x].insert(node);

                for (auto a : ans[node]) {
                    ans[x].insert(a);
                }

                freq[x]--;

                if (freq[x] == 0) {
                    q.push(x);
                }
            }
        }
        vector<vector<int>> res(n);

        for (int i = 0; i < n; i++) {
            for (auto x : ans[i]) {
                res[i].push_back(x);
            }
        }

        return res;
    }
};
