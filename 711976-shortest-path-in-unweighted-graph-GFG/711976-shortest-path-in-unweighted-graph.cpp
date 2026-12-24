class Solution {
  public:
    int shortestPath(vector<vector<int>> &adj, int src, int dest) {
        vector<int> dist(adj.size(), -1);
        queue<int> q;

        q.push(src);
        dist[src] = 0;

        while(!q.empty()){
            int top = q.front();
            q.pop();

            if(top == dest) return dist[top];

            for(int i : adj[top]){
                if(dist[i] == -1){
                    dist[i] = dist[top] + 1;
                    q.push(i);
                }
            }
        }

        return -1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna