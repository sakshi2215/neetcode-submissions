class Solution {
public:
    int tabSolve(vector<int>&nums){
        int n = nums.size();
       // vector<vector<int>>dp(nums.size()+1, vector<int>(nums.size()+1, 0));
        vector<int>next(nums.size()+1, 0);
        for(int i=n-1; i>=0; i--){
            vector<int>curr(nums.size()+1, 0);
            for(int j = i-1; j>=-1; j--){
                int LIS = next[j+1];

                if(j==-1 || nums[i] > nums[j]){
                    LIS = max(LIS, 1+ next[i+1]);
                }
                curr[j + 1] = LIS;
            }
            next = curr;
             
        }
        return next[0];
    }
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
        // int prev = -1;
        // vector<vector<int>>dp(nums.size()+1, vector<int>(nums.size(), -1));
        // return solve(nums, prev, 0, dp);
        return tabSolve(nums);
    }
};
