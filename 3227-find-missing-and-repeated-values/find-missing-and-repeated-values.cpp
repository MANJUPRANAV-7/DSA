class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        unordered_map <int,int> map;
        int a;
        int b;
        int m = grid.size();
        int n = grid[0].size();
        for(int i =0 ; i<m ; i++){
            for(int j=0 ; j< n ; j++){
                map[grid[i][j]]++;
            }
        }
        for(int i =1 ; i<=m*n ; i++){
            if(map[i]==2){
                a = i;
            }
            if(map[i]==0){
                b =i;
            }
        }
        vector<int> ans;
        ans.push_back(a);
        ans.push_back(b);
        return ans;
    }
};