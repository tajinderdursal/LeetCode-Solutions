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
    vector<int> result;
    void function(TreeNode* root){
        if(root==nullptr){
            return;
        }
        result.push_back(root->val);
        function(root->left);
        function(root->right);
    }
public:
    vector<int> preorderTraversal(TreeNode* root) {
       function(root);
       return result;
        
    }
};