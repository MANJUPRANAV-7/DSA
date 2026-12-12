class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix[0].size()-1;
        int m = matrix.size()-1;
        int row = 0;
        int col = n;
        while(row<=m && col>=0){
            if(matrix[row][col]==target){
                return true;
            }
            else if (matrix[row][col]>target){
                col--;
            }
            else if (matrix[row][col]<target){
                row++;
            }
        }
        return false;
    }
};