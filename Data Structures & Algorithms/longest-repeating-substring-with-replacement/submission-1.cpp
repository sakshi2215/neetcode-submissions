class Solution {
public:
    int characterReplacement(string s, int k) {
        int maxFrequency = 0;
        int maxlength = 0;

        unordered_map<int, int>mpp;
        int i=0; int j =0;
        while(j<s.size()){
            mpp[s[j]]++;
            maxFrequency = max(maxFrequency, mpp[s[j]]);
            while((j-i+1) - maxFrequency > k){
                mpp[s[i]]--;
                i++;
            }
            maxlength = max(maxlength , j-i+1);
            j++;

        }
        return maxlength;
    }
};
