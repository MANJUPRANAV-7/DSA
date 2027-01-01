/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:

    void cal(int idx , int& maxd , TreeNode* root){
        if(root == NULL){
            return;
        }
        idx++;
        maxd=max(maxd,idx);
        cal(idx,maxd,root->left);
        cal(idx,maxd,root->right);
    }
    
    
    int maxDepth(TreeNode* root) {
        int maxd=0;
        int idx = 0;
        cal(idx, maxd,root);
        return maxd;
    }
};