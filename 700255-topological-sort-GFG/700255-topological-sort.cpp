class Solution {
  public:
    vector<int> topoSort(vector<vector<int>>& adj) {
        // code here
        int n = adj.size();
        vector<int> indegree(n, 0), ans;
        
        for(int i = 0; i < n; i++){
            for(int j : adj[i]){
                indegree[j]++;
            }
        }
        
        queue<int> q;
        
        for(int i = 0; i < n; i++){
            if(!indegree[i]) q.push(i);
        }
        
        while(!q.empty()){
            int top = q.front();
            q.pop();
            
            ans.push_back(top);
            
            for(int i: adj[top]){
                indegree[i]--;
                if(!indegree[i]) q.push(i);
            }
        }
        
        
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna