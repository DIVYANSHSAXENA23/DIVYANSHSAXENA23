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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> res;
        if (root == NULL) return res;
        queue<TreeNode*> q;
        int leftToright=1;
        q.push(root);
        while(!q.empty()){
            int lvlsize=q.size();
            vector<int> temp(lvlsize);
            int first=0;
            int last=lvlsize-1;
            while(lvlsize--){
                TreeNode* t=q.front();
                q.pop();
                if (leftToright==1){ temp[first]=t->val;
                first++;
                }
                else {
                    temp[last]=t->val;
                    last--;
                }
                
                if (t->left!=NULL) q.push(t->left);
                if (t->right!=NULL) q.push(t->right);
            }
            res.push_back(temp);
            leftToright=1-leftToright;
        }
        return res;
    }
};
