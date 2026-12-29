class Solution {
public:
    int solve(int m,int n,map<pair<int,int>,int>& paths,int i,int j){
        if(i==m-1 && j==n-1){
            return 1 ;
        }
        if(i>=m || j>=n){
            return 0 ;
        }
        if(paths.find({i,j})!=paths.end()){
            return paths[{i,j}];
        }
        int down = solve(m,n,paths,i,j+1) ;
        int right = solve(m,n,paths,i+1,j) ;
        paths[{i,j}] = down + right ;
        return down+right ;
    }
    int uniquePaths(int m, int n) {
        map<pair<int,int>,int> paths ;
        int ans = solve(m,n,paths,0,0) ;
        return ans ;
    }
};
//own written code, can still optimise


//The 1D dp approach, crazy logic man
class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<int> R (n,1) ;
        for(int i=0;i<m-1;i++){
            for(int j=n-2 ;j>=0;j--){
                R[j] = R[j] + R[j+1] ;
            }
        }
        return R[0] ;
    }
};

//great logic