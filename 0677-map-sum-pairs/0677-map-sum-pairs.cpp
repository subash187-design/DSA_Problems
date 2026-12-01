class Trie{
    public:
    Trie* alpha[26];
    int val;
    Trie(){
        for(int i = 0; i < 26; i++){
            alpha[i] = NULL;
        }
        val = 0;   
    }
};
class BuildTrie{
    public:
    Trie* root = new Trie();
    void insert(string s,int val){
        Trie* curr = root;
        for(char ch : s){
            int i = ch - 'a';
            if(curr -> alpha[i] == NULL){
                curr -> alpha[i] = new Trie();
            }
            
            curr = curr -> alpha[i];
            curr -> val += val;
        }
        
    }
    int prefix(string s){
       Trie* curr = root;
        for(char ch : s){
            int i = ch - 'a';
            if(curr -> alpha[i] == NULL){
                return 0;
            }
            curr = curr -> alpha[i];
        } 
        return curr -> val;
    }

};
class MapSum {
public:
    BuildTrie build;
    unordered_map<string,int>mp;
    MapSum() {
        
    }
    
    void insert(string key, int val) {
       int prev = mp[key];
       int curr = val - prev;
       mp[key] = val;
       build.insert(key, curr); 
    }
    
    int sum(string prefix) {
        return build.prefix(prefix);
    }
};

/**
 * Your MapSum object will be instantiated and called as such:
 * MapSum* obj = new MapSum();
 * obj->insert(key,val);
 * int param_2 = obj->sum(prefix);
 */