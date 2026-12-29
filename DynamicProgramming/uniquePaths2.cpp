class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size() ;
        int n = obstacleGrid[0].size() ;
        vector<long long> dp(n,0) ;
        dp[n-1] = 1 ;
        for(int i=m-1;i>=0;i--){
            for(int j=n-1 ;j>=0;j--){
                if(obstacleGrid[i][j] == 1){
                    dp[j] = 0 ;
                }else if(j<n-1){
                    dp[j] = dp[j] + dp[j+1] ;
                }
            }
        }
        return dp[0] ;
    }
};
//sexy man, here we have to traverse in an order not simply run the i loop m times because now we need particular order for traversal, the logic of updation or counting is belowed and traversal cannot be from above right(understand ik its lame)