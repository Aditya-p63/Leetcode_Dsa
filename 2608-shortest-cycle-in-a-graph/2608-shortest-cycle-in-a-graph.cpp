class Solution {
public:
    int findShortestCycle(int n, vector<vector<int>>& adj) {
        vector<vector<int>> graph(n);

        // Build adjacency list from edge list
        for (auto &e : adj) {
            int u = e[0];
            int v = e[1];

            graph[u].push_back(v);
            graph[v].push_back(u);
        }

        int ans = INT_MAX;

        for (int i = 0; i < n; i++) {
            vector<int> dist(n, -1), parent(n, -1);
            queue<int> q;

            q.push(i);
            dist[i] = 0;

            while (!q.empty()) {
                int node = q.front();
                q.pop();

                for (auto it : graph[node]) {
                    if (dist[it] == -1) {
                        dist[it] = dist[node] + 1;
                        parent[it] = node;
                        q.push(it);
                    }
                    else if (parent[node] != it) {
                        ans = min(ans, dist[node] + dist[it] + 1);
                    }
                }
            }
        }
        return ans == INT_MAX ? -1 : ans;
    }
};