class Solution {
  public:
    bool isBipartite(vector<vector<int>> &adj) {
      // code here
      int n = adj.size();
      int m = adj[0].size();
      vector<int> arr(n, -1);
      queue<int> q;
      for (int i = 0; i < n; i++) {
        if (arr[i] == -1) {
          q.push(i);
          arr[i] = 0;
          while (!q.empty()) {
            int node = q.front();
            q.pop();

            for (auto x : adj[node]) {

              if (arr[x] == -1) {
                arr[x] = !arr[node];
                q.push(x);
              } else if (arr[x] == arr[node]) {
                return false;
              }
            }
          }
        }
      }
      return true;
    }
};
// for Bipartite the no of edeges should be even if the given graph has a
// cycle in it if the nof of edges is odd and had cyclce the the graph is
// not Bipartite and any linear graph is always Bipartite in this we take a
// color aaray and -1 represent not colored try color with 0 and 1
