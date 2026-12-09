class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,unordered_set<char>>mp;
        for(int i = 0; i < mappings.size(); i++){
            char u = mappings[i][0];
            char v = mappings[i][1];
            mp[u].insert(v);
        }
        int n = s.size();
        int m = sub.size();
        for(int i = 0; i < n - m + 1; i++){
            bool flag = true;
            for(int j = i; j < (i + m); j++){
                if(s[j] == sub[j - i]){
                    continue;
                }
                else if(mp[sub[j - i]].count(s[j]) == 0){
                    flag = false;
                }
            }
            if(flag)
            return true;
        }
        return false;
    }
};