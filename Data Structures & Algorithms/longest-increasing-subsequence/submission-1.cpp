class Solution {
public:
    int solve(vector<int>&nums, int prev, int index, vector<vector<int>>&dp){
        if(nums.size()==index) return 0;
         
        if(dp[prev+1][index]!=-1) return dp[prev+1][index];
        int maxLength = solve(nums, prev, index+1, dp);
        //choose
        if(prev==-1 || nums[index] > nums[prev]){
            maxLength = max(maxLength, 1 + solve(nums, index, index+1, dp));
        }
        
        return dp[prev+1][index]= maxLength;
    }
    int lengthOfLIS(vector<int>& nums) {
        int prev = -1;
        vector<vector<int>>dp(nums.size()+1, vector<int>(nums.size(), -1));
        return solve(nums, prev, 0, dp);
    }
};
