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
    int sum = 0;
    void rec(TreeNode* root , int par,int grandPar){
        if(root == NULL)
        return;
        if(grandPar != -1 && (grandPar & 1) == 0){
            sum += root -> val;
        }
        rec(root -> left, root -> val, par);
        rec(root -> right, root -> val, par);

    }
    int sumEvenGrandparent(TreeNode* root) {
      rec(root,-1,-1);  
      return sum;
    }
};