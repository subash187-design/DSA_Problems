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
    int res = 0;
    int dist;
    unordered_map<TreeNode*, unordered_map<int, int>> mp;
    void solve(TreeNode* root) {
        if (root == NULL) {
            return;
        }
        if (!root->left && !root->right) {
            mp[root][1] = 1;
            return;
        }
        solve(root->left);
        solve(root->right);
        if (root->left && root->right) {
            for (auto [dt, cnt] : mp[root->right]) {
                //cout<<root -> val <<" : "<< dt <<endl;
                for (int i = 1; i <= dist; i++) {
                    if (mp[root->left].find(i - dt) !=
                        mp[root->left].end()) {
                        //cout<<i<<" "<<dt<<endl;
                        res += cnt * mp[root->left][i - dt];
                    }
                }
            }
        }
        if (root->left) {
            cout<<root->val<<endl;
            for (auto [dt, cnt] : mp[root->left]) {
                mp[root][dt + 1] += cnt;
            }
        }
        if (root->right) {
            //cout<<root->val<<endl;
            for (auto [dt, cnt] : mp[root->right]) {
                cout << root->val << " " << dt << endl;
                mp[root][dt + 1] += cnt;
            }
            //cout<<mp[root].size()<<endl;
        }
    }
    int countPairs(TreeNode* root, int distance) {
        this->dist = distance;
        solve(root);
        return res;
    }
};