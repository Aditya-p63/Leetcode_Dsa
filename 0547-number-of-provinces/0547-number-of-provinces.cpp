class MyDSU {
public:
    vector<int> par, rank;
    int ans = 0;

    MyDSU(int n) {
        par.resize(n + 1);
        rank.resize(n + 1, 0);

        for (int i = 0; i <= n; i++)
            par[i] = i;

        ans = n;
    }

    int find(int x) {
        if (x == par[x])
            return x;

        return par[x] = find(par[x]);
    }

    void unionSet(int x, int y) {
        int ux = find(x);
        int uy = find(y);

        if (ux == uy)
            return;

        ans--;

        if (rank[ux] < rank[uy])
            par[ux] = uy;
        else if (rank[ux] > rank[uy])
            par[uy] = ux;
        else {
            par[ux] = uy;
            rank[uy]++;
        }
    }
};

class Solution {
public:
    int findCircleNum(vector<vector<int>>& edges) {
        int V = edges.size();

        MyDSU my(V);

        for (int i = 0; i < V; i++) {
            for (int j = i + 1; j < V; j++) {
                if (edges[i][j] == 1) {
                    my.unionSet(i, j);
                }
            }
        }

        return my.ans;
    }
};