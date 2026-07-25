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
    
    int f(TreeNode* root, int &res){
        if(!root){
            return 0;
        }

        int leftV = f(root->left, res);
        int rightV = f(root->right, res);
        res = max(res, leftV + rightV);
        return 1 + max(leftV,  rightV);

    }
    int diameterOfBinaryTree(TreeNode* root) {
        int res = 0;
        f(root, res);
        return res;
    }
};
