class Solution {
  public:
    using pii = pair<int, int>;
    int minimumEffortPath(vector<vector<int>> &mat) {
      // code here
      int n = mat.size(), m = mat[0].size();
      int ans = INT_MAX;

      priority_queue<pair<int, pii>, vector<pair<int, pii>>,
                     greater<pair<int, pii>>>
          pq;
      vector<vector<int>> dist(n, vector<int>(m, INT_MAX));
      dist[0][0] = 0;
      pq.push({0, {0, 0}});
      int dx[] = {-1, 1, 0, 0};
      int dy[] = {0, 0, -1, 1};
      while (pq.size() > 0) {
        auto it = pq.top();
        pq.pop();
        int diff = it.first;
        int x = it.second.first;
        int y = it.second.second;
        if(x==n-1 && y == m-1) return diff;
        for (int i = 0; i < 4; i++) {
          int nx = x + dx[i];
          int ny = y + dy[i];

          if (nx >= 0 && nx < n && ny >= 0 && ny < m) {
            // Valid neighbour
            int newerrort = max(abs(mat[x][y]-mat[nx][ny]),diff);
            if(newerrort < dist[nx][ny]){
                dist[nx][ny] = newerrort;
                pq.push({newerrort,{nx,ny}});
            }
          }
        }
      }
      return 0;
    }
};
