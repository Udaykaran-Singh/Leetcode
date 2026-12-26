class Solution {
public:

    // int solve(int n, vector<int>& ans){
    //     // base case
    //     if(n <= 2){
    //         return n;
    //     }

    //     if(ans[n] != -1){
    //         return ans[n];
    //     }

    //     // move 1 step
    //     int one = solve(n-1, ans);
    //     // move 2 steps
    //     int two = solve(n-2, ans);

    //     // update
    //     ans[n] = one + two;

    //     return ans[n];
    // }

    int climbStairs(int n) {
        // // vector<int> ans(n+1, -1);
        // ans[0] = 1;
        // ans[1] = 1;

        int a = 1, b = 1;
        int ans = 1;

        for(int i = 2; i < n+1; i++){
            // ans[i] = ans[i-1] + ans[i-2];
            ans = a+b;
            a = b;
            b = ans;
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna