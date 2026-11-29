class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int>mpp;
        int i=0;
        int j=0;
        int maxLength = 0;

        while(j < s.size()){

            
            //check if in invalid window
            while(mpp.find(s[j])!=mpp.end()){
                mpp.erase(s[i]);
                i++;
            }
            mpp[s[j]]++;
            maxLength = max(maxLength, j-i+1);
            j++;


        }
        return maxLength;
    }
};
