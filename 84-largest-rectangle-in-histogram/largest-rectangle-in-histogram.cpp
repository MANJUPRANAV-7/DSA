class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        int maxArea = 0;
        vector<int> rightS(heights.size());
        vector<int> leftS(heights.size());
        stack<int> st;
        for(int i = heights.size()-1 ; i>=0 ; i--){
            while(st.empty()!=1 && heights[st.top()]>=heights[i]){
                st.pop();
            }
            if(st.empty()){
                rightS[i]=n;
            }
            else{
                rightS[i]=st.top();
            }
            st.push(i);
    }
        stack<int> s;
        for(int i=0 ; i<n ; i++){
            while(!s.empty() && heights[s.top()]>=heights[i]){
                s.pop();
            }
            if(s.empty()){
                leftS[i]=-1;
            }
            else{
                leftS[i]=s.top();
            }
            s.push(i);
    }
        for(int i=0 ; i<n ; i++){
            int l = leftS[i];
            int r = rightS[i];
            int area = heights[i]*(r-l-1);
            maxArea = max(area , maxArea);            
        }
        return maxArea;
    }
};