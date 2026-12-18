class Solution {
public:
    bool isPal(string part){
        int st =0;
        int end = part.length()-1;
        while(st<end){
            if(part[st]!=part[end]){
                return false;
            }
            st++;
            end--;
        }
        return true;
    }
    
    
    void getParts(string s , vector<string>& partitions , vector<vector<string>>& ans){
        int n = s.size();
        if(s.size()==0){
            ans.push_back(partitions);
            return;
        }
        for(int i =0 ; i<n ; i++){
            string part = s.substr(0,i+1);
            if(isPal(part)){
                partitions.push_back(part);
                getParts(s.substr(i+1),partitions,ans);
                partitions.pop_back();
            }
        }
    }
    
    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans;
        vector<string> partitions;
        getParts(s,partitions,ans);
        return ans;
    }
};