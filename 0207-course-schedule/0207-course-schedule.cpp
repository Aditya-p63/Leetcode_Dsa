class Solution {
public:
    bool dfs(vector<vector<int>> &adj, vector<int> &vis,
             vector<int> &path, int node) {

        vis[node] = 1;
        path[node] = 1;

        for (auto x : adj[node]) {
            if (vis[x] == 0) {
                if (dfs(adj, vis, path, x))
                    return true;
            }
            else if (path[x]) {
                return true;
            }
        }

        path[node] = 0;
        return false;
    }

    bool isCyclic(vector<vector<int>> &adj) {
        int n = adj.size();

        vector<int> vis(n, 0);
        vector<int> path(n, 0);

        for (int i = 0; i < n; i++) {
            if (vis[i] == 0) {
                if (dfs(adj, vis, path, i))
                    return true;
            }
        }

        return false;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        vector<vector<int>> adj(numCourses);

        for (int i = 0; i < prerequisites.size(); i++) {
            int u = prerequisites[i][1];
            int v = prerequisites[i][0];

            adj[u].push_back(v);
        }

        return !isCyclic(adj);
    }
};