class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst,
                          int k) {
        vector<vector<pair<int, int>>> adj(n);
        for (auto x : flights) {
            int u = x[0], v = x[1], wt = x[2];
            adj[u].push_back({v, wt});
        }
        queue<pair<pair<int, int>, int>> q;
        n = adj.size();
        vector<int> dis(n, INT_MAX);
        q.push({{src, 0}, 0});
        dis[src] = 0;
        while (q.size() > 0) {
            int node = q.front().first.first;
            int wt = q.front().first.second;
            int step = q.front().second;
            q.pop();
            for (auto x : adj[node]) {
                int currnode = x.first, currwt = x.second;
                if (currwt + wt < dis[currnode] && step <= k) {
                    dis[currnode] = currwt + wt;
                    q.push({{currnode, dis[currnode]}, step + 1});
                }
            }
        }
        return dis[dst] == INT_MAX ? -1 : dis[dst];
    }
};