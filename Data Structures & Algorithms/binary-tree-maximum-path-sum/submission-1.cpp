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
    //Time Comp O(n)
    int findMax(TreeNode* root,int &ans){
        if(!root){
            return 0;
        }
        int lefts = max(0,findMax(root->left,ans));
        int rights = max(0,findMax(root->right,ans));
        ans = max(ans,root->val+lefts+rights);

        return root->val+max(lefts,rights);
    }
    int maxPathSum(TreeNode* root) {
        int ans=INT_MIN;
        findMax(root,ans);
        return ans;
    }
};
