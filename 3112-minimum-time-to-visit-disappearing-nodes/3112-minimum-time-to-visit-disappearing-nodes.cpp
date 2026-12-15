class Solution {
public:
    using pii = pair<int, int>;
    vector<int> minimumTime(int n, vector<vector<int>>& edges,
                            vector<int>& disappear) {
        vector<vector<pii>> adj(n);
        for (auto it : edges) {
            int u = it[0], v = it[1], wt = it[2];
            adj[u].push_back({v, wt});
            adj[v].push_back({u, wt});
        }
        vector<int> ans(n, INT_MAX);
        priority_queue<pii, vector<pii>, greater<pii>> pq;
        pq.push({0,0});
        ans[0] = 0;
        while(pq.size()>0){
            int wt = pq.top().first,node = pq.top().second;
            pq.pop();
            if(ans[node]<wt) continue;
            for(auto x : adj[node]){
                int nnode = x.first , nwt = x.second;
                if(wt+nwt<ans[nnode] && wt+nwt < disappear[nnode]){
                    ans[nnode] = wt+nwt;
                    pq.push({wt+nwt,nnode});
                }
            }
        }
        for(int i = 0; i < n; i++){
            if(ans[i]==INT_MAX) ans[i] = -1;
        }
        return ans;
    }
};