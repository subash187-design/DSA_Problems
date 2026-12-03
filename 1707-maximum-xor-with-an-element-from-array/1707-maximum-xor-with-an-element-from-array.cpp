class Trie {
public:
    Trie* node[2];
    Trie() {
        for (int i = 0; i < 2; i++) {
            node[i] = NULL;
        }
    }
};
class BuildTrie {
public:
    Trie* root = new Trie();
    void insert(int num) {
        Trie* curr = root;
        for (int i = 30; i >= 0; i--) {
            int x = (num >> i) & 1;
            if (curr->node[x] == NULL) {
                curr->node[x] = new Trie();
            }
            curr = curr->node[x];
        }
    }
    int query(int k) {
        Trie* curr = root;
        int ans = 0;
        for (int i = 30; i >= 0; i--) {
            int bt = (k >> i) & 1;
            int op = 1 - bt;
            if (curr->node[op] != NULL) {
                ans = (1 << i) | ans;
                curr = curr->node[op];
            } else {
                curr = curr->node[bt];
            }
        }
        return ans;
    }
};
class Solution {
public:
    vector<int> maximizeXor(vector<int>& nums, vector<vector<int>>& queries) {
        BuildTrie build;
        map<pair<int, int>, int> mp;
        int n = queries.size();
        vector<vector<int>>query(n);
        for (int i = 0; i < queries.size(); i++) {
            int x = queries[i][0];
            int m = queries[i][1];
            query[i] = {x,m,i};
        }
        sort(nums.begin(), nums.end());
        sort(query.begin(), query.end(),
             [](auto& a, auto& b) { return a[1] < b[1]; });
        
        vector<int> res(n, -1);
        int j = 0;
        for (int i = 0; i < queries.size(); i++) {
            int x = query[i][0];
            int m = query[i][1];
            //cout<<x<<" "<<m<<endl;
            while (j < nums.size() && nums[j] <= m) {
                build.insert(nums[j]);
                j++;
            }
            if (j > 0) {
                res[query[i][2]] = build.query(x);
            }
        }
        return res;
    }
};