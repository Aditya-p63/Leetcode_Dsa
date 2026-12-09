class Solution {
public:
    using pii = pair<int, long long>;

    int countPaths(int n, vector<vector<int>>& roads) {

        vector<vector<vector<int>>> adj(n);

        for (auto x : roads) {
            int u = x[0], v = x[1], wt = x[2];

            adj[u].push_back({v, wt});
            adj[v].push_back({u, wt});
        }

        auto cmp = [](pii a, pii b) {
            return a.second > b.second;
        };

        int mod = 1e9 + 7;

        priority_queue<pii, vector<pii>, decltype(cmp)> pq(cmp);

        vector<long long> vis(n, LLONG_MAX);
        vector<int> ways(n, 0);

        pq.push({0, 0});
        ways[0] = 1;
        vis[0] = 0;

        while (!pq.empty()) {

            int node = pq.top().first;
            long long wt = pq.top().second;
            pq.pop();

            if (wt > vis[node])
                continue;

            for (auto x : adj[node]) {

                int newnode = x[0];
                long long newwt = x[1];

                long long d = wt + newwt;

                if (d < vis[newnode]) {
                    vis[newnode] = d;
                    pq.push({newnode, d});
                    ways[newnode] = ways[node];
                }
                else if (d == vis[newnode]) {
                    ways[newnode] = (ways[newnode] + ways[node]) % mod;
                }
            }
        }

        return ways[n - 1];
    }
};