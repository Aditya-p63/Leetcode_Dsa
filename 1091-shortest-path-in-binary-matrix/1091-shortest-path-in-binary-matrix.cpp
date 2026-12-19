class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size(), m = n;
        queue<pair<pair<int, int>, int>> q;
        q.push({{0, 0}, 1});
        int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
        int count = 1;
        if(grid[0][0] == 1) return -1;
        int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};
        while (q.size() > 0) {
            int x = q.front().first.first;
            int y = q.front().first.second;
            int req = q.front().second;
            q.pop();
            if(x==n-1 && y == n-1) return req;
            for (int i = 0; i < 8; i++) {
                int nx = x + dx[i];
                int ny = y + dy[i];

                if (nx >= 0 && nx < n && ny >= 0 && ny < m &&
                    grid[nx][ny] == 0) {
                        grid[nx][ny] = 1;
                    q.push({{nx, ny}, req + 1});
                    count++;
                }
            }
        }
        return -1;
    }
};