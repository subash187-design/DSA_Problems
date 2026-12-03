class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        long long a = 0;
        for (int i : nums) {
            a = a ^ i;
        }
        long long k = (a & -a);
        int x = 0;
        int y = 0;
        for (int i : nums) {
            if (i & k) {
                x = x ^ i;
            } else
                y = y ^ i;
        }
        return {x, y};
    }
};