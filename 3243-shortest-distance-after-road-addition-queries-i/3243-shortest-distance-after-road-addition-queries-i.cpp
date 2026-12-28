class Solution {
public:
    vector<int> shortestDistanceAfterQueries(int n, vector<vector<int>>& queries) {

        vector<vector<int>>adj(n);
        for(int i = 0; i < n-1; i++){
            adj[i].push_back(i+1);
        }
        vector<int> ans;

        for(auto x : queries){
            int u = x[0], v = x[1];
            adj[u].push_back(v);
            vector<int>dist(n,-1);
            queue<int>q;
            q.push(0);
            dist[0] = 0;
            while(q.size()>0){
                int node = q.front();
                q.pop();
                for(auto v : adj[node]){
                    if(dist[v]==-1){
                        dist[v] = dist[node]+1;
                        q.push(v);
                    }
                }
            }
            ans.push_back(dist[n-1]);
        }

        return ans;
    }
};