class Solution {
public:
    int maxDistance(vector<vector<int>>& grid) {

        int n = grid.size();
        queue<pair<int,int>> q;

        int land = 0, water = 0;

        // Push all land cells
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 1) {
                    q.push({i, j});
                    land++;
                }
                else water++;
            }
        }

        if(land == 0 || water == 0)
            return -1;

        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        int ans = -1;

        while(!q.empty()) {

            int sz = q.size();
            ans++;

            while(sz--) {

                auto [x, y] = q.front();
                q.pop();

                for(int i = 0; i < 4; i++) {

                    int nx = x + dx[i];
                    int ny = y + dy[i];

                    if(nx >= 0 && ny >= 0 && nx < n && ny < n &&
                       grid[nx][ny] == 0) {

                        grid[nx][ny] = 1;
                        q.push({nx, ny});
                    }
                }
            }
        }

        return ans;
    }
};