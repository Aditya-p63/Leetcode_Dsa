class Solution {
public:
    vector<int> shortestDistanceAfterQueries(int n, vector<vector<int>>& queries) {

        vector<int> nxt(n);

        for(int i = 0; i < n-1; i++){
            nxt[i] = i+1;
        }

        nxt[n-1] = -1;

        int count = n-1;
        vector<int> ans;

        for(auto &q : queries){

            int u = q[0];
            int v = q[1];

            if(nxt[u] == -1){
                ans.push_back(count);
                continue;
            }

            while(nxt[u] < v){

                int node = nxt[u];

                nxt[u] = nxt[node];
                nxt[node] = -1;

                count--;
            }

            ans.push_back(count);
        }

        return ans;
    }
};