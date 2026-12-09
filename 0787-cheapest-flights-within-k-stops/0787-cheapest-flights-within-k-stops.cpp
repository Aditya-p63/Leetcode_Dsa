class Solution {
  public:
    int findCheapestPrice(int V, vector<vector<int>> &edges, int src, int dst,
                         int k) {
      // code here
      vector<vector<pair<int, int>>> adj(V);

      for (auto &e : edges) {
        int u = e[0];
        int v = e[1];
        int wt = e[2];

        adj[u].push_back({v, wt});
      }
      queue<pair<pair<int, int>,int>> q;
      int n = adj.size();
      vector<int> dis(n, INT_MAX);
      q.push({{src, 0},0});
      dis[src] = 0;
      if (src == dst)
        return 0;
      while (q.size() > 0) {
          int node = q.front().first.first;
          int wt = q.front().first.second;
          int level = q.front().second;
          q.pop();
        for (auto it : adj[node]){
            int currnode = it.first;
            int currwt = it.second;
            if(wt+currwt<dis[currnode] && level<=k){
                dis[currnode] = wt+currwt;
                q.push({{currnode,wt+currwt},level+1});
            }
        }
      }
      return dis[dst] == INT_MAX ?  -1 :dis[dst] ;
    }
};