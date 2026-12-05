class Solution {
public:
    vector<int> findOrder(int n, vector<vector<int>>& pre) {
        vector<vector<int>> adj(n);

      for (int i = 0; i < pre.size(); i++) {
        int u = pre[i][1];
        int v = pre[i][0];
        adj[u].push_back(v);
      }
      vector<int> frq(n, 0);
      vector<int> ans;
      queue<int> q;
      for (int i = 0; i < n; i++) {
        for (auto x : adj[i]) {
          frq[x]++;
        }
      }
      for (int i = 0; i < n; i++) {
        if (frq[i] == 0)
          q.push(i);
      }
      while (q.size() > 0) {
        int node = q.front();
        q.pop();
        ans.push_back(node);
        for (auto x : adj[node]) {
          frq[x]--;
          if (frq[x] == 0)
            q.push(x);
        }
      }
      if(ans.size()!=n) return {};
      return ans;
    }
};