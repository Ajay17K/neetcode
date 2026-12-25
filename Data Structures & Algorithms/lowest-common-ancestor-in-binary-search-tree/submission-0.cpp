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
    TreeNode* lca(TreeNode* root, TreeNode* p, TreeNode* q){
        if(root==nullptr){
            return root;
        }
        if(root==p||root==q){
            return root;
        }
        TreeNode* leftlca = lca(root->left,p,q);
        TreeNode* rightlca = lca(root->right,p,q);
        if(leftlca && rightlca){
            return root;
        }
        else if(leftlca){
            return leftlca;
        }

        return rightlca;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        return lca(root,p,q);
    }
};
