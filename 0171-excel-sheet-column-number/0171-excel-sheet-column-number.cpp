class Solution {
public:
    int titleToNumber(string s) {
        int n = s.size();
        long long res = 0;
        for (int i = 0; i < n; i++) {
            res = res * 26;
            int k = s[i] - 'A' + 1;
            res = res + k;
        }
        return res;
    }
};