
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

        if (rank[ux] < rank[uy]) {
            par[ux] = uy;
        } 
        else if (rank[ux] > rank[uy]) {
            par[uy] = ux;
        } 
        else {
            par[uy] = ux;
            rank[ux]++;
        }
    }
};

class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();

        unordered_map<int,int> mp;

        for(int x : nums) {
            if(!mp.count(x))
                mp[x] = mp.size();
        }

        int k = mp.size();

        MyDSU dsu(k);

        int i = 0, j = n-1;

        while(i < j) {
            if(nums[i] != nums[j]) {
                dsu.unionSet(mp[nums[i]], mp[nums[j]]);
            }

            i++;
            j--;
        }

        unordered_map<int,int> cnt;

        for(auto it : mp) {
            int root = dsu.find(it.second);
            cnt[root]++;
        }

        int ans = 0;

        for(auto it : cnt) {
            ans += it.second - 1;
        }

        return ans;
    }
};
