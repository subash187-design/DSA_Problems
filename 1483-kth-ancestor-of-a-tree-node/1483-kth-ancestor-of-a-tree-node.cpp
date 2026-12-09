class TreeAncestor {
public:
    vector<vector<int>> par;
    TreeAncestor(int n, vector<int>& parent) {
        par.resize(n, vector<int>(32, -1));
        for (int i = 0; i < n; i++) {
            par[i][0] = parent[i];
        }

        for (int bin = 1; bin <= 30; bin++) {
            for (int up = 0; up < n; up++) {
                if (par[up][bin - 1] != -1)
                    par[up][bin] = par[par[up][bin - 1]][bin - 1];
            }
        }
    }
    int getKthAncestor(int node, int k) {
        int curr = node;
        for (int bin = 0; bin < 31; bin++) {
            if ((k >> bin) & 1) {
                if (curr != -1)
                    curr = par[curr][bin];
            }
        }
        return curr;
    }
};

/**
 * Your TreeAncestor object will be instantiated and called as such:
 * TreeAncestor* obj = new TreeAncestor(n, parent);
 * int param_1 = obj->getKthAncestor(node,k);
 */