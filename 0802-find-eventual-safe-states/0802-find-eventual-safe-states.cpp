class Solution {
  public:
    bool dfs(vector<vector<int>> &adj, vector<int> &vis, vector<int> &path,
             int node, vector<int> &ans) {
      vis[node] = 1;
      path[node] = 1;
      for (auto x : adj[node]) {
        if (vis[x] == 0) {
          if (dfs(adj, vis, path, x , ans) == true)
            return true;
        } else if (path[x])
          return true;
      }
      path[node] = 0;
      ans[node] = 1;
      return false;
    }
    vector<int> eventualSafeNodes(vector<vector<int>> &adj) {
      // Code here
      int n = adj.size();
      int m = adj[0].size();
      vector<int> vis(n, 0);
      vector<int> path(n, 0);
      vector<int> ans(n,0);
      for (int i = 0; i < n; i++) {
        if (vis[i] == 0) {
          bool flag = dfs(adj, vis, path, i,ans);
        }
      }
      vector<int>arr;
      for(int i = 0; i < ans.size(); i++ ){
          if(ans[i]==1) arr.push_back(i);
      }
      return arr;
    }
};