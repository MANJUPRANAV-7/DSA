class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> ss(26,0);
        vector<int> tt(26,0);
        for(char ch : s){
            ss[ch-'a']++;
        }
        for(char ch : t){
            tt[ch-'a']++;
        }
        for(int i =0 ; i<26 ; i++){
            if(ss[i]!=tt[i]){
                return false;
            }
        }
        return 1;
    }
};