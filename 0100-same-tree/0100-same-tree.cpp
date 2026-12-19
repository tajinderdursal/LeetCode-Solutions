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
    bool ans=true;
    void function(TreeNode* p,TreeNode* q){
        if(p==nullptr&&q==nullptr){
            return;
        }
          if(p == nullptr || q == nullptr) {
            ans = false;
            return;
        }
        if(p->val==q->val){
        function(p->left,q->left);}
        else{
            ans=false;
        }
        if(p->val==q->val){
            function(p->right,q->right);
        }
        else{
            ans=false;
        }
    }
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        function(p,q);
        return ans;
    }
};