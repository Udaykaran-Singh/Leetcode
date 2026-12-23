class Solution {
public:

    bool check(vector<vector<int>> &ans, int i, int j, int n){
        int sum = 0;
        for(int k = 0; k < n; k++){
            sum += ans[k][j];
            if(sum > 1) return false;
        }

        sum = 0;
        for(int k = max(-i, -j); k < 0; k++){
            sum += ans[i+k][j+k];
            if(sum > 0) return false;
        }

        sum = 0;
        for(int k = 1; k <= min(i, n-1-j); k++){
        // for(int k = max(-i, -n+1+j); k < min(n-i, j); k++){
            sum += ans[i-k][j+k];
            if(sum > 0) return false;
        }

        return true;
    }

    void solve(vector<vector<int>> &ans, int i, int n, vector<vector<string>> &store){
        // base case
        if(i == n-1){
            for(int k = 0; k < n; k++){
                ans[i][k] = 1;

                if(check(ans, i, k, n)){
                    vector<string> temp;

                    for(int u = 0; u < n; u++){
                        string str = "";

                        for(int v = 0; v < n; v++){
                            str += ans[u][v] ? "Q" : ".";
                        }
                        temp.push_back(str);
                    }
                    store.push_back(temp);
                }

                ans[i][k] = 0;
            }
            return;
        }


        for(int k = 0; k < n; k++){
            ans[i][k] = 1;
            if(check(ans, i, k, n)){
                solve(ans, i+1, n, store);
            }
            ans[i][k] = 0;
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<vector<int>> ans(n, vector<int>(n, 0));
        vector<vector<string>> store;

        solve(ans, 0, n, store);

        return store;

        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna