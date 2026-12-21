class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int u, int v) {
        // code here
        vector<vector<int>> adj(n);
        for (auto x : edges) {
            int u = x[0], v = x[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        queue<int> q;
        vector<int> vis(n, 0);
        q.push(u);
        vis[u] = 1;
        if (u == v)
            return true;
        while (q.size() > 0) {
            int node = q.front();
            q.pop();
            for (auto x : adj[node]) {
                if (!vis[x]) {
                    if (x == v)
                        return true;
                    vis[x] = 1;
                    q.push(x);
                }
            }
        }
        return false;
    }
};