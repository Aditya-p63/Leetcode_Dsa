class Solution {
public:
    bool dfs(vector<vector<int>> &adj, vector<int> &vis, vector<int> &path,
             int node) {
        vis[node] = 1;
        path[node] = 1;

        for (auto x : adj[node]) {
            if (vis[x] == 0) {
                if (dfs(adj, vis, path, x) == true)
                    return true;
            } else if (path[x])
                return true;
        }

        path[node] = 0;
        return false;
    }

    vector<int> eventualSafeNodes(vector<vector<int>> &adj) {
        int n = adj.size();
        vector<int> vis(n, 0);
        vector<int> path(n, 0);

        for (int i = 0; i < n; i++) {
            if (vis[i] == 0)
                dfs(adj, vis, path, i);
        }

        vector<int> arr;
        for (int i = 0; i < n; i++) {
            if (path[i] == 0)
                arr.push_back(i);
        }
        return arr;
    }
};