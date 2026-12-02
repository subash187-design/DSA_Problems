class Trie{
    public:
    Trie* alpha[26];
    Trie(){
        for(int i = 0; i < 26; i++){
            alpha[i] = NULL;
        }
    }
};
class BuildTrie{
    public:
    Trie* root = new Trie();
    string s;
    void insert(string s){
        Trie* curr = root;
        for(char ch : s){
            int i = ch - 'a';
            if(curr -> alpha[i] == NULL){
                curr -> alpha[i] = new Trie();
            }
            curr = curr -> alpha[i];
        }
    }
    void dfs(Trie* root,string& temp){
        bool flag = true;
        for(int i = 0; i < 26; i++){
            if(root -> alpha[i]){
                temp.push_back(i + 'a');
                dfs(root -> alpha[i], temp);
                temp.pop_back();
                flag = false;
            }
        }
        if(flag)
        {
            s += temp;
            s += '#';
        }
    }
    void encode(){
        Trie* curr = root;
        string temp = "";
        for(int i = 0; i < 26; i++){
            if(curr -> alpha[i]){
                temp.push_back(i + 'a');
                dfs(curr -> alpha[i], temp);
                temp.pop_back();
            }
        }
    }
};
class Solution {
public:
    int minimumLengthEncoding(vector<string>& words) {
       BuildTrie build;
       for(string s: words){
        reverse(s.begin(),s.end());
        build.insert(s);
       } 
       build.encode();
       return build.s.size();
    }
};