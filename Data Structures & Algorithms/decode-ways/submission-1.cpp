class Solution {
public:
    int solve(string s){
        vector<int>dp(s.size()+1, 0);
        dp[s.size()]= 1;

        for(int i=s.size()-1; i>=0; i--){
            if(s[i]=='0') {
                dp[i]=0;
            }
            else{
                int res = dp[i+1];
                if(i+1 < s.size() && (s[i] == '1' || s[i] =='2' && (s[i+1]<'7' && s[i] >='0'))){
                    res+=dp[i+2];
                }
                dp[i] = res;
            }
            
            
            
        }
        return dp[0];

    }
    int solve(int index, string& s, vector<int>&dp ){
        if(index==s.size()) return 1;
        if(s[index]=='0') return 0;
        
        if(dp[index]!=-1) return dp[index];
        int res = solve(index+1, s, dp);
        if(index+1 < s.size()){
            if(s[index] == '1' || s[index] =='2' && (s[index+1]<'7' && s[index] >='0')){
                res+=solve(index+2, s, dp);
            }
        }
        return dp[index]= res;
    }

    int numDecodings(string s) {

        // vector<int>dp(s.size(), -1);
        return solve(s);
    }
};
