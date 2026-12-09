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
    int depthTree(TreeNode* root){
        if(root==nullptr) return 0;

        return 1 + max(depthTree(root->left), depthTree(root->right) );
    }
    int maxDepth(TreeNode* root) {
        return depthTree(root);
    }
};
