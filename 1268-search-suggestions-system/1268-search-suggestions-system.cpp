class Trie {
public:
    Trie* alpha[26];
    bool isEnd;
    Trie() {
        for (int i = 0; i < 26; i++) {
            alpha[i] = NULL;
        }
        isEnd = false;
    }
};
class BuildTrie {
public:
    Trie* root = new Trie();
    void insert(string s) {
        Trie* curr = root;
        for (char ch : s) {
            int i = ch - 'a';
            if (curr -> alpha[i] == NULL) {
                curr -> alpha[i] = new Trie();
            }
            curr = curr->alpha[i];
        }
        curr->isEnd = true;
    }
    void solve(Trie* curr, vector<string>&temp,string& s){
        if(curr -> isEnd){
            temp.push_back(s);
        }
        for(int i = 0; i < 26; i++){
            if(curr->alpha[i] != NULL){
                s.push_back(i + 'a');
                solve(curr->alpha[i],temp,s);
                s.pop_back();
            }
        }
        
    }
    vector<string> suggested(string s){
        Trie* curr = root;
        for(char ch : s){
            int i = ch - 'a';
            if(curr -> alpha[i] == NULL){
                return {};
            }
            curr = curr -> alpha[i];
        }
        vector<string>temp;
        solve(curr, temp, s);
        return temp;
    }
};
class Solution {
public:
    vector<vector<string>> suggestedProducts(vector<string>& products,
                                             string searchWord) {
        BuildTrie build;
        for (string s : products) {
            build.insert(s);
        }
        int n = searchWord.size();
        vector<vector<string>> res(n);
        string curr;
        for (int i = 0; i < n; i++) {
            curr += searchWord[i];
            res[i] = build.suggested(curr);
        }
        vector<vector<string>> ans(n);
        for (int i = 0; i < n; i++) {
            sort(res[i].begin(), res[i].end());
            for (int j = 0; j < min(3, int(res[i].size())); j++) {
                ans[i].push_back(res[i][j]);
            }
        }
        return ans;
    }
};