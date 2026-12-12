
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
        if (par[x] == x)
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
            par[uy] = ux;
            rank[ux]++;
        }
    }
};

class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& details) {

        int n = details.size();
        MyDSU ds(n);

        unordered_map<string, int> mapMailNode;

        for (int i = 0; i < n; i++) {
            for (int j = 1; j < details[i].size(); j++) {

                string mail = details[i][j];

                if (mapMailNode.find(mail) == mapMailNode.end()) {
                    mapMailNode[mail] = i;
                }
                else {
                    ds.unionSet(i, mapMailNode[mail]);
                }
            }
        }
        vector<int> first(n, n);

        for (int i = 0; i < n; i++) {
            int p = ds.find(i);
            first[p] = min(first[p], i);
        }

        vector<vector<string>> mergedMail(n);

        for (auto &it : mapMailNode) {
            string mail = it.first;
            int node = ds.find(it.second);

            mergedMail[node].push_back(mail);
        }

        vector<vector<string>> ans;

        for (int i = 0; i < n; i++) {

            if (mergedMail[i].empty())
                continue;

            sort(mergedMail[i].begin(), mergedMail[i].end());

            vector<string> temp;

            temp.push_back(details[first[i]][0]);

            for (auto &mail : mergedMail[i])
                temp.push_back(mail);

            ans.push_back(temp);
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};
