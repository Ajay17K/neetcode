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
    int solve(TreeNode* root,int target){
        if(!root){
            return 0;
        }
        int cnt=0;
        if(target<=root->val){
            cnt++;
        }
        target = max(target,root->val);
        cnt +=solve(root->left,target);
        cnt +=solve(root->right,target);
        return cnt;
    }
    int goodNodes(TreeNode* root) {
        int target = root->val;
        return solve(root,target);
    }
};

