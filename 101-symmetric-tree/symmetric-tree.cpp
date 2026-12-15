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
    bool fun(TreeNode* r,TreeNode* s){
        if (r==NULL && s==NULL) return true;
        if (r==NULL || s==NULL) return false;
        if (r->val!=s->val) return false;
        bool r1=fun(r->left,s->right);
        bool r2=fun(r->right,s->left);
        return (r1 && r2);
    }
    bool isSymmetric(TreeNode* root) {
        return fun(root->left,root->right);
    }
};