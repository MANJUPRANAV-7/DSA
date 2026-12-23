class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        for(int i=0 ; i<n ; i++){
            nums.push_back(nums[i]);
        }
        stack<int> s;
        vector<int> ans(n);
        for(int i = nums.size()-1 ; i >=0 ; i--){
            while(!s.empty() && s.top()<=nums[i]){
                s.pop();
            }
            if(i<n){
                if(s.empty()){
                ans[i]=-1;
            }
            else{
                ans[i]=s.top();
            }   
            }
            s.push(nums[i]);
        }
        return ans;
    }
};