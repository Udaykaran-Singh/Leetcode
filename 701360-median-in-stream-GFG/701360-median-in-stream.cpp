class Solution {
  public:
  
    void solve(int element, priority_queue<int> &maxHeap, priority_queue<int, vector<int>, greater<int>> &minHeap, double &median){
        if(minHeap.size() == maxHeap.size()){
            if(element > median){
                minHeap.push(element);
                median = double(minHeap.top());
            }else{
                maxHeap.push(element);
                median = double(maxHeap.top());
            }
            return;
        }
        else if(minHeap.size() < maxHeap.size()){
            if(element < median){
                minHeap.push(maxHeap.top());
                maxHeap.pop();
                maxHeap.push(element);
                
                median = double(minHeap.top() + maxHeap.top())/2;
            }
            else{
                minHeap.push(element);
                median = double(minHeap.top() + maxHeap.top())/2;
            }
            return;
        }
        else{
            if(element > median){
                maxHeap.push(minHeap.top());
                minHeap.pop();
                minHeap.push(element);
                
                median = double(minHeap.top() + maxHeap.top())/2;
            }
            else{
                maxHeap.push(element);
                median = double(minHeap.top() + maxHeap.top())/2;
            }
            return;
        }
    }
  
    vector<double> getMedian(vector<int> &arr) {
        vector<double> ans;
        priority_queue<int> maxHeap;
        priority_queue<int, vector<int>, greater<int>> minHeap;
        
        double median = 0;
        
        for(int i = 0; i < arr.size(); i++){
            solve(arr[i], maxHeap, minHeap, median);
            ans.push_back(median);
        }
        
        return ans;
        
        
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna