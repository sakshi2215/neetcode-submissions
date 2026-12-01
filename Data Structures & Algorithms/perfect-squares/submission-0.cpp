class Solution {
public:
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
        vector<int>dp(n+1, -1);
        return solve(n, dp);
    }
};