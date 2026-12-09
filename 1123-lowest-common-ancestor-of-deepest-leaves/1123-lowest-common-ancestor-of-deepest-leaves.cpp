/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    int deep;
    TreeNode* rec(TreeNode* root, int depth) {
        if (root == NULL) {
            return NULL;
        }
        if (!(root->left) && !(root->right) && depth == deep) {
            return root;
        }
        TreeNode* lt = rec(root->left, depth + 1);
        TreeNode* rt = rec(root->right, depth + 1);
        if (lt && rt) {
            return root;
        }
        if (lt) {
            return lt;
        }
        return rt;
    }
    int solve(TreeNode* root) {
        if (root == NULL)
            return 0;
        int lt = solve(root->left);
        int rt = solve(root->right);
        return max(lt, rt) + 1;
    }
    TreeNode* lcaDeepestLeaves(TreeNode* root) {
        deep = solve(root);
        return rec(root,1);
    }
};