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

