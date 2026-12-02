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
class FindElements {
public:

    TreeNode* orig;
    FindElements(TreeNode* root) {
        orig = root;
        TreeNode* curr = orig;
        dfs(curr);
    }
    void dfs(TreeNode* root){
        if(root -> val == -1){
            root -> val = 0;
        }
        int x = root -> val;
        if(root -> left){
            root -> left -> val = 2 * x + 1; 
            dfs(root -> left);
        }
        if(root -> right){
            root -> right -> val = 2 * x + 2; 
            dfs(root -> right);
        }
    }
    bool findd(TreeNode* root, int target){
        if(root == NULL)
        return false;
        if(root->val == target)
        return true;
        return findd(root->left, target) || findd(root->right, target);
    }
    bool find(int target) {
        TreeNode* curr = orig;
        return findd(curr, target);
    }
};

/**
 * Your FindElements object will be instantiated and called as such:
 * FindElements* obj = new FindElements(root);
 * bool param_1 = obj->find(target);
 */