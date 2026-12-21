class Solution {
public:
    bool dfs(int node, int v, vector<vector<int>>& adj, vector<int>& vis) {

        if (node == v)
            return true;

        vis[node] = 1;

        for (auto x : adj[node]) {
            if (!vis[x]) {
                if (dfs(x, v, adj, vis))
                    return true;
            }
        }

        return false;
    }

    bool validPath(int n, vector<vector<int>>& edges, int u, int v) {

        vector<vector<int>> adj(n);

        for (auto x : edges) {
            int a = x[0], b = x[1];

            adj[a].push_back(b);
            adj[b].push_back(a);
        }

        vector<int> vis(n, 0);

        return dfs(u, v, adj, vis);
    }
};