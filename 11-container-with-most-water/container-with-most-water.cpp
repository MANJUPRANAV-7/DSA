class Solution {
public:
    int maxArea(vector<int>& height) {
        int st = 0;
        int end = height.size()-1;
        int ma = 0; 
        while (st < end){
            if(height[st]<height[end]){
                ma = max(ma,height[st]*(end-st));
                st++;
            }
            else{
                ma = max(ma ,height[end]*(end-st));
                end--;
            }
        }
        return ma;
    }
};