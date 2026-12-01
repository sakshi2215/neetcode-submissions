class Solution {
public:
    int solve(int number){
        vector<int>dp(number+1, 0);
        dp[0] = 0;

        for(int target = 1; target <= number; target++){
            int mini = INT_MAX;
            for(int i= 1; i*i <= target; i++){
                mini = min(mini, 1+ dp[target-i*i]);
            }
            dp[target] = mini;
        }
        return dp[number];
    }
    int solve(int number, vector<int>&dp){
        if(number==0) return 0;
        if(dp[number]!=-1) return dp[number];
        int mini = INT_MAX;
        for(int i=1; i*i <=number; i++){
            mini = min(mini,  1+ solve(number - i*i, dp));
        }
        return dp[number]= mini;

    }
    int numSquares(int n) {
        
        return solve(n);
    }
};