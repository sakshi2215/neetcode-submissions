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
    pair<int, int>calculateDiameter(TreeNode*root){
        if(root==nullptr) return {0,0};

        pair<int, int>left = calculateDiameter(root->left);
        pair<int, int>right = calculateDiameter(root->right);

        return {max(left.first, max(right.first, left.second + right.second)), 1+ max(left.second, right.second)};
    }
    int diameterOfBinaryTree(TreeNode* root) {
        return calculateDiameter(root).first;
    }
};
