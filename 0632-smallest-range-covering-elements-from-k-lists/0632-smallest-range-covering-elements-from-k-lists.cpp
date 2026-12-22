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
    vector<int> smallestRange(vector<vector<int>>& nums) {
        int maxi = INT_MIN;
        int k = nums.size();
        int diff = INT_MAX;

        priority_queue<Node, vector<Node>, compare> pq; 
        vector<int> ans = {0, 0};

        for(int i = 0; i < k; i++){
            pq.push(Node(nums[i][0], i, 0));
            maxi = max(maxi, nums[i][0]);
        }

        while(!pq.empty()){
            Node min = pq.top();
            pq.pop();

            if(maxi - min.data < diff){
                diff = maxi - min.data;
                ans[0] = min.data;
                ans[1] = maxi;
            }

            if(min.j + 1 < nums[min.i].size()){
                maxi = max(maxi, nums[min.i][min.j+1]);
                pq.push(Node(nums[min.i][min.j+1], min.i, min.j+1));
            }
            else{
                break;
            }

        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna