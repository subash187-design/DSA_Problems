class TrieNode {
public:
    TrieNode* alpha[26];
    bool isEnd;
    TrieNode() {
        for (int i = 0; i < 26; i++) {
            alpha[i] = NULL;
            isEnd = false;
        }
    }
};
class Trie {
public:
    TrieNode* root;
    Trie() { root = new TrieNode(); }
    void insert(string& word) {
        TrieNode* curr = root;
        for (int i = 0; i < word.size(); i++) {
            if (curr->alpha[word[i] - 'a'] == NULL) {
                curr->alpha[word[i] - 'a'] = new TrieNode();
            }
            curr = curr->alpha[word[i] - 'a'];
        }
        curr -> isEnd = true;
    }
    bool rec(int i, TrieNode* curr, string& word, bool flag) {
        if (i >= word.size())
        {
            if(flag || !(curr -> isEnd) ) return false;
            return true;
        }
        if (flag) {
            for (int j = 0; j < 26; j++) {
                if (j != (word[i] - 'a') && curr->alpha[j] != NULL) {
                    //cout<<j<<endl;
                    TrieNode* temp = curr->alpha[j];
                    if (rec(i + 1, temp, word, false))
                        return true;
                }
            }
        }
        if (curr->alpha[word[i] - 'a'] != NULL) {
            TrieNode* temp = curr->alpha[word[i] - 'a'];
            if (rec(i + 1, temp, word, flag))
                return true;
        }
        return false;
    }
    bool check(string& word) {
        TrieNode* curr = root;
        //cout<<word<<endl;
        return rec(0, curr, word, true);
    }
};
class MagicDictionary {
public:
    Trie* trie;
    MagicDictionary() { trie = new Trie(); }

    void buildDict(vector<string> dictionary) {
        for (string s : dictionary) {
            trie->insert(s);
        }
    }

    bool search(string searchWord) { return trie->check(searchWord); }
};

/**
 * Your MagicDictionary object will be instantiated and called as such:
 * MagicDictionary* obj = new MagicDictionary();
 * obj->buildDict(dictionary);
 * bool param_2 = obj->search(searchWord);
 */