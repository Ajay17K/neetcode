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
    //TLE with O(n^2)
    int maxdepthSum(TreeNode* root){
        if(!root){
            return 0;
        }
        int lefts = max(0,maxdepthSum(root->left));
        int rights = max(0,maxdepthSum(root->right));

        return root->val+max(lefts,rights);
    }
    void findMax(TreeNode* root,int &ans){
        if(!root){
            return;
        }
        int lefts = max(0,maxdepthSum(root->left));
        int rights = max(0,maxdepthSum(root->right));

        ans = max(ans,root->val+lefts+rights);
        findMax(root->left,ans);
        findMax(root->right,ans);
    }
    int maxPathSum(TreeNode* root) {
        int ans = INT_MIN;
        findMax(root,ans);
        return ans;
    }
};
