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
    int maxi=INT_MIN;
    int function(TreeNode* root){
        if(root==nullptr){
            return 0;
        }
        int lh=function(root->left);
        int rh=function(root->right);
        lh=max(0,lh);
        rh=max(0,rh);
        maxi=max(maxi,lh+rh+root->val);
        return root->val+max(lh,rh);
         
    }
public:
    int maxPathSum(TreeNode* root) {
        int ans=function(root);
        return maxi;
    }
};