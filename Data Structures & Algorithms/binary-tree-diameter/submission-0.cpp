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
    int g(TreeNode* root){
        if(!root){
            return 0;
        }
        return 1 + max(g(root->left), g(root->right));
    }
    int f(TreeNode* root){
        if(!root || !(root->left || root->right)){
            return 0;
        }
        return max(g(root->left) + g(root->right), max(f(root->left), f(root->right)));
    }
    int diameterOfBinaryTree(TreeNode* root) {
        return f(root);
    }
};
