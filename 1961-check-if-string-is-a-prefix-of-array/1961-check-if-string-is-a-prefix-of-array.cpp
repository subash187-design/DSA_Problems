class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int l = 0;
        for(auto it : words){
            int r = l + it.size();
            string temp = s.substr(l, r - l);
            if(it != temp)
            return false;
            if(r == s.size())
            return true;
            l += it.size();
        }
        return false;
    }
};