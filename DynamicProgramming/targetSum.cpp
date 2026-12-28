class Solution {
public:
    int solve(vector<int> &nums,int target,int sum,int index){
        if (index == nums.size()){
            if(sum == target){
                return 1 ;
            }
            return 0 ;
        }

        int add = solve(nums,target,sum + nums[index],index+1);
        int sub = solve(nums,target,sum - nums[index],index + 1);

        return add + sub ; //for each level or index we see solutions from adding that element and subtracting that element, so all possibilities count 
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        return solve(nums,target,0,0);
    }
};
//important, we can still optimise this through memoization

class Solution {
public:
    int solve(vector<int> &nums,int target,int sum,int index,map<pair<int,int>,int>& mp){
        if (index == nums.size()){
            if(sum == target){
                return 1 ;
            }
            return 0 ;
        }
        if(mp.find({sum,index})!=mp.end()){
            return mp[{sum,index}] ;
        }
        int add = solve(nums,target,sum + nums[index],index + 1,mp);
        int sub = solve(nums,target,sum - nums[index],index + 1,mp);

        mp[{sum,index}] = add+sub ;
        return add + sub ; //for each level or index we see solutions from adding that element and subtracting that element, so all possibilities count 
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        map< pair<int,int> ,int > mp ; //dont use unordered map, cpp cannot hash a pair , in map it stored ordered elements and retrieves them by performing comparisions
        return solve(nums,target,0,0,mp);
    }
};

//more optimal is here 

class Solution {
public:
    int solve(vector<int> &nums,int target,int sum,int index,vector<vector<int>>& dp){
        if (index == nums.size()){
            return sum==target ;
        }
        if(dp[index][1000+sum]!= -1){
            return dp[index][sum+1000] ;
        }
        int add = solve(nums,target,sum + nums[index],index + 1,dp);
        int sub = solve(nums,target,sum - nums[index],index + 1,dp);

        dp[index][1000+sum] = add+sub ;
        return add + sub ; //for each level or index we see solutions from adding that element and subtracting that element, so all possibilities count 
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        vector<vector<int>> dp(nums.size(),vector<int>(2001,-1)) ; // as we have total possibilities 2001(sum range from -1000 to 1000 same as target range) & we will give an offset of 1000, as indexing cannot be done negatively || technically 999 means sum = -1 (-1000+999)
        return solve(nums,target,0,0,dp);
    }
};

//this is the most optimal TC of 28ms whereas the tabulated one took 987 ms(~1s)