class Solution {
public:
    using pii = pair<double, int>;
    double maxProbability(int n, vector<vector<int>>& edges,
                          vector<double>& succProb, int start_node,
                          int end_node) {
        vector<vector<pair<int, double>>> adj(n);

        for (int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];

            double wt = succProb[i];

            adj[u].push_back({v, wt});
            adj[v].push_back({u, wt});
        }
        priority_queue<pii> pq;
        vector<double> prob(n, 0.0);
        prob[start_node] = 1.0;
        pq.push({1.0, start_node});
        while (pq.size() > 0) {
            double wt = pq.top().first;
            int node = pq.top().second;
            pq.pop();
            if (prob[node] < wt)
                continue;
            if (node == end_node)
                return wt;

            for (auto x : adj[node]) {
                int adjNode = x.first;
                double edgeWt = x.second;
                double newProb = wt * edgeWt;
                if (newProb > prob[adjNode]) {

                    prob[adjNode] = newProb;
                    pq.push({newProb, adjNode});
                }
            }
        }
        return 0.0;
    }
};