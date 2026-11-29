class Solution {
public:
    unordered_map<string, int>contains;
    bool solve(int index, string s, vector<int>&dp){
        if(index==s.size()) return true;
        if(dp[index]!=-1) return dp[index];
        for(int i = index; i< s.size(); i++){
            string word = s.substr(index, i-index+1);
            if(contains.find(word)!=contains.end()){
                if(solve(i+1, s, dp)) return dp[index]= true;
            }
        }
        return dp[index]= false;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
         for(int i=0; i<wordDict.size(); i++){
            contains[wordDict[i]]++;
        }
        vector<int>dp(s.size()+1, -1);
        return solve(0, s, dp);
        
    }
};
