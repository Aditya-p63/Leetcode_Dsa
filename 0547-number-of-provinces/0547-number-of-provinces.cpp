class MyDSU {
public:
    vector<int> par, rank;

    MyDSU(int n) {
        par.resize(n);
        rank.resize(n, 0);

        for (int i = 0; i < n; i++)
            par[i] = i;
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
    int findCircleNum(vector<vector<int>>& isConnected) {
        int V = isConnected.size();

        MyDSU my(V);

        for (int i = 0; i < V; i++) {
            for (int j = i + 1; j < V; j++) {
                if (isConnected[i][j] == 1)
                    my.unionSet(i, j);
            }
        }

        int ans = 0;

        for (int i = 0; i < V; i++) {
            if (my.find(i) == i)
                ans++;
        }

        return ans;
    }
};