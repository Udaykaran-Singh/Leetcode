class Solution {
  public:
    vector<int> shortestPath(int V, vector<vector<int>>& edges) {
        vector<vector<pair<int, int>>> adj(V);
        vector<int> dist(V, -1), indegree(V, 0);
        queue<int> q;

        dist[0] = 0;

        for(auto &i : edges){
            adj[i[0]].push_back({i[1], i[2]});
            indegree[i[1]]++;
        }

        for(int i = 0; i < V; i++){
            if(!indegree[i]) q.push(i);
        }

        while(!q.empty()){
            int top = q.front();
            q.pop();

            for(auto [v, wt] : adj[top]){
                if(dist[top] != -1 && (dist[v] == -1 || dist[top] + wt < dist[v])){
                    dist[v] = dist[top] + wt;
                }

                if(--indegree[v] == 0)
                    q.push(v);
            }
        }

        return dist;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna