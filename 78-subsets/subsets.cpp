class Solution {
public:
    void ss(vector<int>& nums ,vector<int> &subset, vector<vector<int>> &ans , int i){
        if(i==nums.size()){
            ans.push_back({subset});
            return;
        }
        subset.push_back(nums[i]);
        ss(nums,subset,ans,i+1);
        subset.pop_back();
        ss(nums,subset,ans,i+1);
    }
    
    
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        int i =0;
        vector<int> subset;
        ss(nums,subset,ans,i);
        return ans;
    }
};