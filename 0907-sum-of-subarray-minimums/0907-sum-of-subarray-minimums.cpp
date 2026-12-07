class Node {
public:
    Node* left;
    Node* right;
    int val;
    Node(int val) {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
class Solution {
public:
    long long res = 0;
    int mod = 1e9 + 7;
    int solve(Node* root) {
        if (root == NULL)
            return 0;
        int left = solve(root->left);
        int right = solve(root->right);
        res = (res + (1LL * (root->val) * ((1LL * (left + 1) * (right + 1)) % mod)) % mod) % mod;
        return left + right + 1;
    }
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        Node* root = NULL;
        stack<pair<int, Node*>> st;
        for (int i = 0; i < n; i++) {
            Node* last = NULL;
            while (!st.empty() && st.top().first > arr[i]) {
                last = st.top().second;
                st.pop();
            }

            Node* curr = new Node(arr[i]);
            if (last != NULL) {
                curr->left = last;
                if (st.empty()) {
                    root = curr;
                } else {
                    Node* top = st.top().second;
                    top->right = curr;
                }
            } else {
                if (root == NULL || st.empty()) {
                    root = curr;
                } else {
                    Node* top = st.top().second;
                    top->right = curr;
                }
            }
            st.push({arr[i], curr});
        }
        solve(root);
        return res;
    }
};