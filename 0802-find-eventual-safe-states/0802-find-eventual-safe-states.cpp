class Solution {
  public:
    vector<int> eventualSafeNodes(vector<vector<int>> &rev) {
      // Code here
      int n = rev.size();

      vector<vector<int>> adj(n);
      vector<int> frq(n, 0), ans;

      for (int i = 0; i < n; i++) {
        for (auto x : rev[i]) {
          adj[x].push_back(i);
          frq[i]++;
        }
      }
      queue<int> q;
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
      sort(ans.begin(),ans.end());
      return ans;
    }
};