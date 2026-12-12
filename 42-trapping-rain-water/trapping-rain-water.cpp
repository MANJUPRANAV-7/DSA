class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0;
        int r = height.size()-1;
        int maxl=0;
        int maxr=0;
        int water =0;
        while(l<r){
            maxl = max(maxl,height[l]);
            maxr = max(maxr,height[r]);
            if(height[l]<height[r]){
                l++;
                if(height[l]<maxl){
                    water += (maxl-height[l]);
                }
            }
            else {
                r--;
                if(height[r]<maxr){
                    water += (maxr-height[r]);
                }
            }
        }
        return water ;
    }
};