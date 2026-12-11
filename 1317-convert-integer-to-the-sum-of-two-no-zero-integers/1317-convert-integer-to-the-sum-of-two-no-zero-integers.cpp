class Solution {
public:
    bool check(int a){
        while(a){
            if(a % 10 == 0)
            return false;
            a /= 10;
        }
        return true;
    }
    vector<int> getNoZeroIntegers(int n) {
        int i = 1;
        while(i < n){
            int a = i;
            int b = n - i;
            if(check(a) && check(b))
            return {a, b};
            i++;
        }
        return {};
    }
};