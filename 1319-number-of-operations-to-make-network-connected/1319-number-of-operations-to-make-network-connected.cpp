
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
};

class Solution {
  public:
    int makeConnected(int V, vector<vector<int>>& edges) {
        // code here
        MyDSU my(V);
        int n = 0;
        for(auto x : edges){
            int u = x[0];
            int v = x[1];
            n++;
            if(my.find(u)!=my.find(v)){
                my.unionSet(u,v);
            }
        }
        int ans = 0;
        if(n < V-1) return -1;
        for(int i = 0; i < V; i++){
            if(my.find(i)==i) ans++;
        }
        return ans-1;
    }
};