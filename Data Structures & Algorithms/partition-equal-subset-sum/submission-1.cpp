class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();

        int sum = 0;
        for(int x : nums) sum += x;

        if(sum % 2 != 0) return false;

        int target = sum / 2;

        vector<vector<bool>> dp(n + 1, vector<bool>(target + 1, false));

        // Base case
        for(int i = 0; i <= n; i++) {
            dp[i][0] = true;
        }

        // Build DP table
        for(int i = 1; i <= n; i++) {
            for(int j = 1; j <= target; j++) {

                bool notTake = dp[i-1][j];

                bool take = false;
                if(j >= nums[i-1]) {
                    take = dp[i-1][j-nums[i-1]];
                }

                dp[i][j] = take || notTake;
            }
        }

        return dp[n][target];
    }
};