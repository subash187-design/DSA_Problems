class Trie {
public:
    Trie* nums[10];
    bool isEnd;
    Trie() {
        for (int i = 0; i < 10; i++) {
            nums[i] = NULL;
        }
        isEnd = false;
    }
};
class BuildTrie {
public:
    Trie* root = new Trie();
    void insert(int num) {
        string s = to_string(num);
        Trie* curr = root;
        for (char ch : s) {
            int i = ch - '0';
            if (curr->nums[i] == NULL) {
                curr->nums[i] = new Trie();
            }
            curr = curr->nums[i];
            curr->isEnd = true;
        }
    }
    int prefix(int num) {
        string s = to_string(num);
        Trie* curr = root;
        int res = 0;
        for(int i = 0; i < s.size(); i++){
            int j = s[i] - '0';
            if(curr->nums[j] == NULL){
                return res;
            }
            curr = curr->nums[j];
            if(curr->isEnd){
                res = max(res,i+1);
            }
        }
        return res;
    }
};
class Solution {
public:
    int longestCommonPrefix(vector<int>& arr1, vector<int>& arr2) {
        BuildTrie build;
        for (int i : arr1) {
            build.insert(i);
        }
        int res = 0;
        for (int i : arr2) {
            res = max(res, build.prefix(i));
        }
        return res;
    }
};