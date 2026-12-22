class Node{
    public:
    int data;
    int i;
    int j;
    
    Node(int data, int i, int j){
        this->data = data;
        this->i = i;
        this->j = j;
    }
};

class compare{
    public:
    bool operator()(Node a, Node b){
        return a.data > b.data;
    }
};

class Solution {
  public:
    vector<int> mergeArrays(vector<vector<int>> &mat) {
        int k = mat.size();
        vector<int> ans;
        priority_queue<Node, vector<Node>, compare> pq;
        
        for(int i = 0; i < k; i++){
            pq.push(Node(mat[i][0], i, 0));
        }
        
        while(!pq.empty()){
            Node top = pq.top();
            pq.pop();
            
            ans.push_back(top.data);
            
            if(top.j + 1 < mat[top.i].size()) pq.push(Node(mat[top.i][top.j + 1], top.i, top.j+1));
        }
        
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna