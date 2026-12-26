class Solution {
public:
    int mod = 1e9 + 7;

    int countPaths(int n, vector<vector<int>>& roads) {

        vector<vector<pair<int, int>>> adj(n);

        for (auto x : roads) {
            int u = x[0], v = x[1], wt = x[2];

            adj[u].push_back({v, wt});
            adj[v].push_back({u, wt});
        }

        vector<pair<long long, int>> dist(n, {LLONG_MAX, 0});

        priority_queue<
            pair<long long, int>,
            vector<pair<long long, int>>,
            greater<pair<long long, int>>
        > pq;

        pq.push({0, 0});

        dist[0] = {0, 1};

        while (!pq.empty()) {

            long long wt = pq.top().first;
            int node = pq.top().second;
            pq.pop();

            if (wt > dist[node].first)
                continue;

            for (auto x : adj[node]) {

                int currnode = x.first;
                int currwt = x.second;

                long long newwt = wt + currwt;

                if (newwt < dist[currnode].first) {

                    dist[currnode].first = newwt;
                    dist[currnode].second = dist[node].second;

                    pq.push({newwt, currnode});
                }
                else if (newwt == dist[currnode].first) {

                    dist[currnode].second =
                        (dist[currnode].second + dist[node].second) % mod;
                }
            }
        }

        return dist[n - 1].second;
    }
};