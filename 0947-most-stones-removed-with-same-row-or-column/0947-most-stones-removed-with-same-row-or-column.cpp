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

      if (ux == uy)
        return;

      if (size[ux] < size[uy]) {
        par[ux] = uy;
        size[uy] += size[ux];
      } else {
        par[uy] = ux;
        size[ux] += size[uy];
      }
    }
};

class Solution {
  public:
    int removeStones(vector<vector<int>> &stones) {

      int n = stones.size();
      MyDSU my(n);

      for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {

          if (stones[i][0] == stones[j][0] || stones[i][1] == stones[j][1]) {

            my.unionSet(i, j);
          }
        }
      }

      int components = 0;

      for (int i = 0; i < n; i++) {
        if (my.find(i) == i)
          components++;
      }

      return n - components;
    }
};