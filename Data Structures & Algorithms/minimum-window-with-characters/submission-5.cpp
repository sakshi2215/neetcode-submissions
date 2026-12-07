
class Solution {
public:
    string minWindow(string s, string t) {

        if(t.size() > s.size()) return "";

        vector<int> freq(128, 0);

        for(char ch : t){
            freq[ch]++;
        }

        int count = t.size();
        int i = 0, j = 0;

        int mini = INT_MAX;
        int start = 0;

        while(j < s.size()){

            if(freq[s[j]] > 0){
                count--;
            }

            freq[s[j]]--;

            while(count == 0){

                if(j-i+1 < mini){
                    mini = j-i+1;
                    start = i;
                }

                freq[s[i]]++;

                if(freq[s[i]] > 0){
                    count++;
                }

                i++;
            }

            j++;
        }

        return mini == INT_MAX ? "" : s.substr(start, mini);
    }
};
