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
    int f(TreeNode* root, bool &res){
        if(!root){
            return 0;
        }
        int l = 1 + f(root->left, res);
        int r = 1 + f(root->right, res);
        res = res && (abs(l - r) <= 1);
        if(!res){
            return -1;
        }
        return max(l, r);
    }
    bool isBalanced(TreeNode* root) {
        bool res = true;
        f(root, res);
        return res;
    }
};
