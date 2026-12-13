class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
       int currSum = 0;
        unordered_map<int,int> m;
        int count =0;
        int n = nums.size();
        for(int i=0 ; i<n ; i++){
            currSum+=nums[i];
            if(currSum==k){
                count ++;
            }
            if(m.find(currSum-k)!=m.end()){
                count += m[currSum-k];
            }
            m[currSum]++;
        }
        return count;
    }
};