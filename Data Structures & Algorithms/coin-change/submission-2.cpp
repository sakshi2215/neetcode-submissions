class Solution {
public:
    int tabSolve(vector<int>&coins, int amount){
        vector<int>dp(amount+1, 0);

        dp[0] = 0;

        for(int i=1; i<=amount; i++){
            int mini = 1e9;
            for(int j =0; j<coins.size(); j++){
                if(coins[j]<= i){
                    mini = min(mini, 1 + dp[i-coins[j]]);
                }
            }
            dp[i]= mini;
        }
        return dp[amount];
    }
    int solve(vector<int>&coins, int amount, vector<int>&dp){

        if(amount==0) return 0;

        if(dp[amount]!=-1) return dp[amount];

        int mini = 1e9;
        for(int i=0; i<coins.size(); i++){
            
            if(coins[i] <= amount){
                mini = min(mini, 1+ solve(coins, amount-coins[i], dp));
            }
        }
        return dp[amount]=mini;
    }
    int coinChange(vector<int>& coins, int amount) {
        // vector<int>dp(amount+1, -1);
        // int ans = solve(coins, amount, dp);
        // return ans>=1e9 ? -1 : ans;
        int ans = tabSolve(coins, amount);
        return ans>=1e9 ? -1 : ans;
    }
};
