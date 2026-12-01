class Trie{
    public:
    Trie* alpha[26];
    bool isEnd;
    Trie(){
        for(int i = 0; i < 26; i++){
            alpha[i] = NULL;
        }
        isEnd = false;
    }
};
class BuildTrie{
    public:
    Trie* root = new Trie();
    void insert(string s){
        Trie* curr = root;
        for(char ch : s){
            int i = ch - 'a';
            if(curr->alpha[i] == NULL){
                curr->alpha[i] = new Trie();
            }
            curr = curr->alpha[i];
        }
        curr->isEnd = true;
    }
    bool check(string s){
        Trie* curr = root;
        for(char ch : s){
            int i = ch - 'a';
            if(curr->alpha[i] == NULL)
            return false;
            curr = curr->alpha[i];
            if(!curr->isEnd)
            return false;
        }
        return true;
    }
};
class Solution {
public:
    string longestWord(vector<string>& words) {
       BuildTrie build;
       for(string s: words){
        build.insert(s);
       } 
       string res = "";
       for(string s: words){
        if(build.check(s)){
           if(res.size() < s.size())
           res = s;
           else if(res.size() == s.size() && s < res)
           res = s;

        }
       }
       return res;
    }
};