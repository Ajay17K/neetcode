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
    int cnt=0;
    void solve(TreeNode* root,int target){
        if(!root){
            return;
        }
        if(target<=root->val){
            cnt++;
        }
        target = max(target,root->val);
        solve(root->left,target);
        solve(root->right,target);
    }
    int goodNodes(TreeNode* root) {
        int target = root->val;
        solve(root,target);
        return cnt;
    }
};
