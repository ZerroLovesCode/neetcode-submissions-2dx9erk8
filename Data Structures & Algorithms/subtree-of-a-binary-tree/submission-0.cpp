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
    bool isSame(TreeNode* p, TreeNode* q){
        if((!p && q) || (!q && p)){
            return false;
        }
        if(!p && !q){
            return true;
        }
        if(p->val != q->val){
            return false;
        }
        return (isSame(p->left, q->left) && isSame(p->right, q->right));
    }
    bool f(TreeNode *p, TreeNode *q){
        if(!p && !q){
            return true;
        }
        if((p && !q) || (q && !p)){
            return false;
        }
        if(isSame(p, q)){
            return true;
        }
        
        return f(p->left, q) || f(p->right, q);
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        return f(root, subRoot);
    }
};
