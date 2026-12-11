class Solution {
public:
    string minWindow(string s, string t) {
        map<char, int> freq;
        for (char ch : t) {
            freq[ch]++;
        }
        int l = 0;
        int res = INT_MAX;
        int start = -1;
        int cnt = t.size();
        for (int r = 0; r < s.size(); r++) {
            if(freq[s[r]] > 0)
            cnt--;
            freq[s[r]]--;
            while(cnt == 0){
                if((r - l + 1) < res){
                    res = r - l + 1;
                    start = l;
                }
                freq[s[l]]++;
                if(freq[s[l]] > 0)
                cnt++;
                l++;
            }
            
        }
        if (start == -1)
            return "";
        return s.substr(start, res);
    }
};