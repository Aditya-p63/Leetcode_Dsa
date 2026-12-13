
class MyDSU {
    vector<int> par, size;

public:
    MyDSU(int n) {
        par.resize(n);
        size.resize(n, 1);

        for (int i = 0; i < n; i++)
            par[i] = i;
    }

    int find(int x) {
        if (par[x] == x)
            return x;

        return par[x] = find(par[x]);
    }

    void unionSet(int x, int y) {
        int ux = find(x);
        int uy = find(y);

        if (ux == uy) return;

        if (size[ux] < size[uy]) {
            par[ux] = uy;
            size[uy] += size[ux];
        }
        else {
            par[uy] = ux;
            size[ux] += size[uy];
        }
    }

    int getSize(int x) {
        return size[find(x)];
    }
};

class Solution {
public:
    int largestIsland(vector<vector<int>> &arr) {
        int n = arr.size(), m = arr[0].size();

        MyDSU my(n * m);

        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (arr[i][j] == 0) continue;

                for (int d = 0; d < 4; d++) {
                    int x = i + dx[d];
                    int y = j + dy[d];

                    if (x >= 0 && x < n && y >= 0 && y < m
                        && arr[x][y] == 1) {

                        int node = i * m + j;
                        int adjNode = x * m + y;

                        my.unionSet(node, adjNode);
                    }
                }
            }
        }

        int ans = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (arr[i][j] == 1) continue;

                set<int> st;

                for (int d = 0; d < 4; d++) {
                    int x = i + dx[d];
                    int y = j + dy[d];

                    if (x >= 0 && x < n && y >= 0 && y < m
                        && arr[x][y] == 1) {

                        int adjNode = x * m + y;
                        st.insert(my.find(adjNode));
                    }
                }

                int total = 1;

                for (auto it : st) {
                    total += my.getSize(it);
                }

                ans = max(ans, total);
            }
        }
        if (ans == 0)
            return n * m;

        return ans;
    }
};
