class Solution {
    void topo(vector<vector<int>> &adj, vector<int> &visited, stack<int> &st, int node){
        
        visited[node] = 1;
        
        for(int neighbour: adj[node]){
            if(!visited[neighbour]) topo(adj, visited, st, neighbour);
        }
        
        st.push(node);
    }
    
    void dfs(vector<vector<int>> &adj, vector<int> &visited, int node){
        
        visited[node] = 1;
        
        for(int neighbour: adj[node]){
            if(!visited[neighbour]) dfs(adj, visited, neighbour);
        }
    }
    
  public:
    int countSCC(vector<vector<int>>& adj) {
        // code here
        int n = adj.size();
        vector<int> visited(n, 0);
        stack<int> st;
        
        for(int i = 0; i < n; i++){
            if(!visited[i]) topo(adj, visited, st, i);
        }
        
        
        vector<vector<int>> transpose(n);
        
        for(int i = 0; i < n; i++){
            visited[i] = 0;
            for(int neighbour: adj[i]){
                transpose[neighbour].push_back(i);
            }
        }
        
        
        int cnt = 0;
        while(!st.empty()){
            int node = st.top();
            st.pop();
            
            if(!visited[node]){
                dfs(transpose, visited, node);
                cnt++;
            }
        }
        
        return cnt;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna