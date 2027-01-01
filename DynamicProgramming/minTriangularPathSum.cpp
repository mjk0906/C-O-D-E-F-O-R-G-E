class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        vector<vector<int>> dp (triangle.size());
        for(int i=0;i<triangle.size();i++){
            dp[i]=vector<int>(i+1 , 0) ;
        }
        int m = dp.size() ;
        int n = dp[m-1].size() ;
        dp[0][0] = triangle[0][0] ;
        for(int i=1;i<triangle.size();i++){
            dp[i][0] = triangle[i][0] + dp[i-1][0] ;
        }
        for(int i=1;i<triangle.size();i++){
            for(int j=1;j<i+1;j++){
                if(i==j){
                    dp[i][j] = dp[i-1][j-1] + triangle[i][j] ;
                }else{
                    dp[i][j] = triangle[i][j] + min(dp[i-1][j],dp[i-1][j-1]) ;
                }
            }
        }
        int ans = INT_MAX ;
        for(int i=0;i<n;i++){
            ans = min(ans,dp[m-1][i]) ;
        }
        return ans;
    }
};

//very interesting problem, fully solved on own