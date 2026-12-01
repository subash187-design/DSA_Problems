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
class Build {
public:
    Trie* root = new Trie();
    void insert(string s) {
        Trie* curr = root;
        for (char ch : s) {
            int i = ch - 'a';
            if (curr->alpha[i] == NULL) {
                curr->alpha[i] = new Trie();
            }
            curr = curr->alpha[i];
        }
        curr->isEnd = true;
    }
    string prefix(string s) {
        Trie* curr = root;
        string res = "";
        for (char ch : s) {
            int i = ch - 'a';
            if (curr->alpha[i] == NULL) {
                res = "";
                break;
            }
            curr = curr->alpha[i];
            res += ch;
            if (curr->isEnd) {
                break;
            }
            
        }
        return res;
    }
};
class Solution {
public:
    string replaceWords(vector<string>& dictionary, string sentence) {
        Build build;
        for (string s : dictionary) {
            build.insert(s);
        }
        int n = sentence.size();
        string res = "";
        string curr = "";
        for (int i = 0; i <= n; i++) {
            if (i == n) {
                string temp = build.prefix(curr);
                if (temp == "")
                    res += curr;
                else
                    res += temp;
            } else {
                if (sentence[i] == ' ') {
                    string temp = build.prefix(curr);
                    if (temp == "")
                        res += curr;
                    else
                        res += temp;
                    res += ' ';
                    cout<<i<<" "<<temp<<endl;
                    curr = "";
                } else {
                    curr += sentence[i];
                }
            }
        }
        return res;
    }
};