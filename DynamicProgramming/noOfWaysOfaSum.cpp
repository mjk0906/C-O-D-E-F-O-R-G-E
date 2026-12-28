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