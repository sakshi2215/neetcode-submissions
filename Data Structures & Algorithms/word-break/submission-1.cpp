class Solution {
public:
    unordered_map<string, int>contains;
    bool tabSolve(string s) {
    int n = s.size();
    vector<bool> dp(n + 1, false);

    dp[n] = true;

    for (int i = n - 1; i >= 0; i--) {
        for (int j = i; j < n; j++) {

            string word = s.substr(i, j - i + 1);

            if (contains.find(word) != contains.end() && dp[j + 1]) {
                dp[i] = true;
                break;
            }
        }
    }

    return dp[0];
}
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
        // vector<int>dp(s.size()+1, -1);
        return tabSolve(s);
        
    }
};
