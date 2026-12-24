class Solution {
  public:
    vector<int> shortestPath(int V, vector<vector<int>>& edges) {
        // code here
        vector<vector<pair<int, int>>> adj(V);
        vector<int> dist(V, -1);
        dist[0] = 0;
        
        for(auto &i : edges){
            adj[i[0]].push_back(make_pair(i[1], i[2]));
        }
        
        queue<int> q;
        q.push(0);
        
        while(!q.empty()){
            int top = q.front();
            q.pop();
            
            for(pair<int, int> i : adj[top]){
                if(dist[i.first] == -1 || dist[top] + i.second < dist[i.first]){
                    dist[i.first] = dist[top] + i.second;
                    q.push(i.first);
                }
            }
        }
        
        return dist;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna