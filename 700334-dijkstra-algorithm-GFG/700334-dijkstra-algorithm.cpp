class Solution {
  public:
    vector<int> dijkstra(vector<vector<vector<int>>> &adj, int src) {
        // Code here
        vector<int> dist(adj.size(), INT_MAX);
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

        dist[src] = 0;
        pq.push({0, src});

        while (!pq.empty()) {
            auto [d, node] = pq.top();
            pq.pop();
            
            // distance changed to shorter before reaching this
            if (d > dist[node]) continue;

            for (vector<int> &i : adj[node]) {
                int neighbour = i[0], wt = i[1];
                
                if (d + wt < dist[neighbour]) {
                    dist[neighbour] = d + wt;
                    pq.push({dist[neighbour], neighbour});
                }
            }
        }

        return dist;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna