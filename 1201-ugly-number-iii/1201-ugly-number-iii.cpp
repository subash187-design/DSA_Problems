#define ll long long
class Solution {
public:
    ll gcdd(int a,int b){
        if(b == 0)
        return a;
        return gcdd(b , a % b);
    }
    ll lcmm(int a, int b) {
        if (a == 0 || b == 0)
            return 0;
        return ((1ll * a * b) / gcdd(a, b));
    }
    bool check(int a, int b, int c, int x, int n) {
        ll y = (x / a) + (x / b) + (x / c) - (x / lcmm(a, b)) -
                (x / lcmm(b, c)) - (x / lcmm(a, c)) + (x / lcmm(lcmm(a, b), c));
        return y >= n;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ll low = min({a, b, c});
        ll high = min({a, b, c}) * n;
        int ans = -1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (check(a, b, c, mid, n)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
};