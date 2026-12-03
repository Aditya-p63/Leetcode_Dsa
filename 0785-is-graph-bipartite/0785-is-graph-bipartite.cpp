class Solution {
  public:
    bool dfs(vector<vector<int>> &adj, vector<int> &arr, int node, int col) {
      arr[node] = col;
      for (auto x : adj[node]) {
        if (arr[x] == -1) {
          if (!dfs(adj, arr, x, !col))
            return false;
        } else if (arr[x] == arr[node])
          return false;
      }
      return true;
    }
    bool isBipartite(vector<vector<int>> &adj) {
      // code here
      int n = adj.size();
      int m = adj[0].size();
      vector<int> arr(n, -1);
      for (int i = 0; i < n; i++) {
        if (arr[i] == -1) {
          if (!dfs(adj, arr, i, 0))
            return false;
        }
      }
      return true;
    }
};
// for Bipartite the no of edeges should be even if the given graph has a
// cycle in it if the nof of edges is odd and had cyclce the the graph is
// not Bipartite and any linear graph is always Bipartite in this we take a
// color aaray and -1 represent not colored try color with 0 and 1
