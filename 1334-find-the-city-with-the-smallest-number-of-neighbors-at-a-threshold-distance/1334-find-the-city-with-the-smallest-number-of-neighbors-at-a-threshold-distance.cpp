class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {

        vector<vector<pair<int,int>>> adj(n);

        for(auto it : edges) {
            int u = it[0];
            int v = it[1];
            int wt = it[2];

            adj[u].push_back({v, wt});
            adj[v].push_back({u, wt});
        }

        int city = -1;
        int mini = INT_MAX;

        for(int src = 0; src < n; src++) {

            vector<int> dist(n, 1e8);

            priority_queue<pair<int,int>,
                vector<pair<int,int>>,
                greater<pair<int,int>>> pq;

            dist[src] = 0;
            pq.push({0, src});

            while(!pq.empty()) {

                auto it = pq.top();
                pq.pop();

                int d = it.first;
                int node = it.second;

                if(d > dist[node]) continue;

                for(auto x : adj[node]) {

                    int v = x.first;
                    int wt = x.second;

                    if(d + wt < dist[v]) {
                        dist[v] = d + wt;
                        pq.push({dist[v], v});
                    }
                }
            }

            int cnt = 0;

            for(int i = 0; i < n; i++) {
                if(i != src && dist[i] <= distanceThreshold)
                    cnt++;
            }

            if(cnt <= mini) {
                mini = cnt;
                city = src;
            }
        }

        return city;
    }
};