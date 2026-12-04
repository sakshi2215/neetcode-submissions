class Solution {
public:
    
    string longestPalindrome(string s) {
        int maxlength = 0;
        int residx = 0;
        string ans = "";

        for(int i=0; i<s.size(); i++){
            int left = i;
            int right = i;

            while(left >=0 && right <s.size() && s[left]==s[right]){
                if(right-left+1 > maxlength){
                    maxlength = right-left+1;
                    residx = left;
                }
                left--;
                right++;
            }

            left = i;
            right = i+1;
            while(left >=0 && right <s.size() && s[left]==s[right]){
                if(right-left+1 > maxlength){
                    maxlength = right-left+1;
                    residx = left;
                }
                left--;
                right++;
            }

        }
        return s.substr(residx, maxlength);
    }

};
