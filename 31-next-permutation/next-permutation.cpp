
class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int pivot = -1;
        for(int i=nums.size()-2 ; i>=0 ; i--){
            if(nums[i]<nums[i+1]){
                pivot = i;
                break;
            }
        }
        if(pivot == -1){
            reverse(nums.begin(),nums.end());
            return;
        }
        int t = nums.size()-1;
        while(t!=pivot){
            if(nums[t]>nums[pivot]){
                swap(nums[t],nums[pivot]);
                break;
            }
            t--;
        }
        reverse(nums.begin()+pivot+1,nums.end());
        return ;
    }
};