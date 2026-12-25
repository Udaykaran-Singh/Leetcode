class Solution {
public:

    void solve(vector<vector<int>> &adj, vector<int> &disc, vector<int> &low, int &timer, int node, int parent, vector<int> &mark) {

        disc[node] = low[node] = timer++;
        int child = 0;

        for(int neighbour : adj[node]) {
            if(neighbour == parent) continue;

            if(!disc[neighbour]) {
                solve(adj, disc, low, timer, neighbour, node, mark);

                low[node] = min(low[node], low[neighbour]);
                
                // unvisited : children count
                child++;

                // Non-root articulation point
                if(low[neighbour] >= disc[node] && parent != -1) mark[node] = 1;
            }
            else low[node] = min(low[node], disc[neighbour]);
            
        }

        // Root articulation point
        if(parent == -1 && child > 1)
            mark[node] = 1;
    }

    vector<int> articulationPoints(int n, vector<vector<int>>& edges) {

        vector<int> ans;
        vector<int> disc(n, 0), low(n), mark(n, 0);
        int timer = 1;

        vector<vector<int>> adj(n);

        for(auto &i : edges) {
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }

        for(int i = 0; i < n; i++) {
            if(!disc[i])
                solve(adj, disc, low, timer, i, -1, mark);
        }

        for(int i = 0; i < n; i++) {
            if(mark[i]) ans.push_back(i);
        }

        if(ans.empty()) ans.push_back(-1);

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna