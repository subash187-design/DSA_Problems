class Solution {
public:
    vector<int> sumZero(int n) {
        vector<int>arr(n);
        int l = 0;
        int r = n - 1;
        int k = n;
        while(l < r){
            arr[l] = k;
            arr[r] = -k;
            l++;
            r--;
            k--;
        }
        return arr;
    }
};