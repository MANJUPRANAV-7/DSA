class Solution {
public:
    bool isSame(int freq1[] , int freq2[]){
        for(int i=0 ; i<26 ; i++){
            if(freq1[i]!=freq2[i]){
                return false;
            }
        }
        return true;
    }
    
    bool checkInclusion(string s1, string s2) {
        if(s1.length() > s2.length()) return false;
        int freq1[26]={0};
        for(auto s : s1){
            freq1[s-'a']++;
        }
        for(int i=0 ; i<=s2.length()-s1.length() ; i++){
                int freq2[26]={0};
                for(int j=i ; j<i+s1.length() ; j++){
                    freq2[s2[j]-'a']++;
                }
                if(isSame(freq1,freq2)){
                    return true;
                }
        }
        return false;
    }
};