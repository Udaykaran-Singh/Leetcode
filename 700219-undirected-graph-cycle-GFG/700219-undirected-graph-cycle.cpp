class Solution {
  public:
    bool isCycle(vector<vector<int>>& adj) {
        // Code here
        vector<int> visited(adj.size(), 0);
        queue<pair<int, int>> q;
        
        for(int src = 0; src < adj.size(); src++){
            
            if(visited[src]) continue;
 
            q.push(make_pair(src, -1));
            visited[src] = 1;

            while(!q.empty()){
                int node = q.front().first;
                int parent = q.front().second;
                q.pop();
 
                for(int neighbor : adj[node]){ 
                    if(!visited[neighbor]){
                        visited[neighbor] = 1;
                        q.push({neighbor, node});
                    }
                    else if(neighbor != parent){
                        return 1;
                    }
                }
            }
        }
        
        return false;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna