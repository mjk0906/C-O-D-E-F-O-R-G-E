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
