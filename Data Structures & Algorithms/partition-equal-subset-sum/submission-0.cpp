class Solution {
public:
    bool solve(vector<int>&nums, int target, int index, vector<int>&dp){
        if(target == 0) return true;
        if(index >= nums.size()) return false;

        if(dp[target]!=-1) return dp[target];

        bool take = false;
        if(target >= nums[index]){
            take = solve(nums, target-nums[index], index+1, dp);
        }
        bool nottake = solve(nums, target, index+1, dp);

        return dp[target] = take || nottake;
    }
    bool canPartition(vector<int>& nums) {
        int sum = 0;
        for(int i=0; i<nums.size(); i++){
            sum+=nums[i];
        }
        if(sum%2!=0) return false;
        int target = sum/2;
        vector<int>dp(target+1, -1);

        return solve(nums, sum/2, 0, dp);
    }
};
