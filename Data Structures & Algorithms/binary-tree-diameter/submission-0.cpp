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
    int findMax(TreeNode* root,int &ans){
        if(!root){
            return 0;
        }
        int lefts = findMax(root->left,ans);
        int rights = findMax(root->right,ans);
        ans = max(ans,lefts+rights);

        return 1+max(lefts,rights);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        int ans=0;
        findMax(root,ans);
        return ans;
    }
};
