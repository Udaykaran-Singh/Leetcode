class Solution {
  public:
  
    void dfs(vector<vector<int>>& adj, vector<int> &ans, vector<int> &visited, int j){
        
        for(int i : adj[j]){
            if(!visited[i]){
                visited[i] = 1;
                dfs(adj, ans, visited, i);
            }
        }
        
        ans.push_back(j);
    }
  
    vector<int> topoSort(vector<vector<int>>& adj) {
        // code here
        vector<int> ans, visited(adj.size(), 0);
        for(int i = 0; i < adj.size(); i++){
            if(!visited[i]){
                visited[i] = 1;
                dfs(adj, ans, visited, i);
            }
        }
        
        reverse(ans.begin(), ans.end());
        
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna