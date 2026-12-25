class Solution {
public:
    void solve(vector<vector<int>> &adj, vector<int> &disc, vector<int> &low, vector<int> &visited, int &timer, vector<vector<int>> &ans, int node, int p){

        visited[node] = 1;
        disc[node] = low[node] = timer++;

        for(int neighbour: adj[node]){
            if(neighbour == p) continue;

            if(!visited[neighbour]){
                solve(adj, disc, low, visited, timer, ans, neighbour, node);
                low[node] = min(low[node], low[neighbour]);

                // bridge
                if(low[neighbour] > disc[node]) ans.push_back({node, neighbour});
            }
            else low[node] = min(low[node], disc[neighbour]);

        }
    }

    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        vector<vector<int>> ans;
        vector<int> disc(n), low(n, INT_MAX), visited(n, 0);
        int timer = 0;

        vector<vector<int>> adj(n);

        for(vector<int> &i: connections){
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }

        for(int i = 0; i < n; i++){
            if(!visited[i]) solve(adj, disc, low, visited, timer, ans, i, -1);
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna