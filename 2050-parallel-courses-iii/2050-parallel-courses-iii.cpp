
class Solution {
public:
    int minimumTime(int n, vector<vector<int>>& relations, vector<int>& time) {

        vector<vector<int>> adj(n + 1);
        vector<int> freq(n + 1, 0);
        vector<int> dp(n + 1, 0);

        for (auto x : relations) {
            int u = x[0], v = x[1];
            adj[u].push_back(v);
            freq[v]++;
        }

        queue<int> q;

        for (int i = 1; i <= n; i++) {
            if (freq[i] == 0) {
                q.push(i);
                dp[i] = time[i - 1];
            }
        }

        int ans = 0;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            ans = max(ans, dp[node]);

            for (auto x : adj[node]) {
                dp[x] = max(dp[x], dp[node] + time[x - 1]);

                freq[x]--;

                if (freq[x] == 0) {
                    q.push(x);
                }
            }
        }

        return ans;
    }
};
