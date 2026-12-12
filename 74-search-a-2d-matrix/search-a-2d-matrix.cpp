class Solution {
public:
    bool searchRow(vector<vector<int>>& matrix , int target , int row){
        int n = matrix[row].size()-1;
        int l = 0;
        int r = n;
        while (l<=r){
            int mid = r+ (l-r)/2;
            if(matrix[row][mid]==target){
                return true;
            }
            if(target>matrix[row][mid]){
                l = mid+1;
            }
            else{
                r=mid-1;
            }
        }
        return false;
    }
    
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size()-1;
        int n = matrix[0].size()-1;
        int start = 0;
        int end = m;
        while(start <= end){
            int mid = start + (end - start)/2;
            if(matrix[mid][0]<=target && target <= matrix[mid][n]){
                return searchRow(matrix , target , mid);
            }
            if (target < matrix[mid][0]){
                end = mid-1;
            }
            else if (target> matrix[mid][n]){
                start = mid+1;
            }
        }
        return false;
    }
};