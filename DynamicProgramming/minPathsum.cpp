class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size() ;
        int n = grid[0].size() ;
        vector<vector<int>> dp(grid.size(),vector<int>(grid[0].size())) ;
        dp[0][0] = grid[0][0] ;
        for(int j=1;j<grid[0].size();j++){ //first row, only way would be right->right->right...
            dp[0][j] = grid[0][j] + dp[0][j-1] ; 
        }
        for(int i=1 ;i<grid.size();i++){ //first column, same logic down->down->down........
            dp[i][0] = dp[i-1][0] + grid[i][0] ;
        }
        //now traverse the rest of the grid in a min path manner
        for(int i=1 ;i<grid.size();i++){
            for(int j=1;j<grid[0].size();j++){
                dp[i][j] = grid[i][j] + min(dp[i-1][j],dp[i][j-1]);
            }
        }
        return dp[m-1][n-1] ;
    }
};
//common sense problem is this