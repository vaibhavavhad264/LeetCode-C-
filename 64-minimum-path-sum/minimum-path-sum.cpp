class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        if(grid.size() == 0) return 0;
        int cols = grid[0].size();
        int rows = grid.size();
        vector<vector<int>> dp(rows, vector<int>(cols));

        for(int i = 0; i < rows; i++){
            for(int j = 0; j < cols; j++){
                dp[i][j] = grid[i][j];

                if(i > 0 && j > 0) dp[i][j] += min(dp[i-1][j], dp[i][j-1]);
                else if(i > 0) dp[i][j] += dp[i-1][j];
                else if(j > 0) dp[i][j] += dp[i][j-1];
            }
        }
        return dp[rows-1][cols-1];

    }
};