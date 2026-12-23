class Solution {
public:

    bool safe(vector<vector<char>>& board, int i, int j, char ch){
        for(int k = 0; k < 9; k++){
            // Row
            if(board[i][k] == ch) return false;

            // Column
            if(board[k][j] == ch) return false;

            // 3x3 box
            if(board[3*(i/3) + k/3][3*(j/3) + k%3] == ch) return false;
        }

        return true;
    }

    bool solve(vector<vector<char>>& board, int i, int j){
        if(j == 9){
            i++;
            j = 0;
        }

        // base case
        if(i == 9) return true;

        // Already filled
        if(board[i][j] != '.')
            return solve(board, i, j+1);
        
        for(char k = '1'; k <= '9'; k++){
            if(safe(board, i, j, k)){
                board[i][j] = k;

                if(solve(board, i, j+1)){
                    return true;
                }

                board[i][j] = '.';
            }
        }
        
        return false;
    }

    void solveSudoku(vector<vector<char>>& board) {
        solve(board, 0, 0);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna