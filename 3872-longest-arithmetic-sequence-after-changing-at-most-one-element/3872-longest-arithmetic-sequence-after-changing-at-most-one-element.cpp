class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<pair<int, int>> prefix(n), suffix(n);
        prefix[0] = {1, 0};
        prefix[1] = {2, nums[1] - nums[0]};
        int res = 2;
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] == prefix[i - 1].second) {
                prefix[i] = {prefix[i - 1].first + 1, prefix[i - 1].second};
            } else {
                prefix[i] = {2, nums[i] - nums[i - 1]};
            }
            res = max(res, prefix[i].first);
        }
        suffix[n - 1] = {1, 0};
        suffix[n - 2] = {2, nums[n - 1] - nums[n - 2]};
        for (int i = n - 3; i >= 0; i--) {
            if (nums[i + 1] - nums[i] == suffix[i + 1].second) {
                suffix[i] = {suffix[i + 1].first + 1, suffix[i + 1].second};
            } else {
                suffix[i] = {2, nums[i + 1] - nums[i]};
            }
            res = max(res, suffix[i].first);
        }
        for (int i = 0; i < n; i++) {
            if (i == 0) {
                res = max(res, 1 + suffix[i + 1].first);
            } else if (i == n - 1) {
                res = max(res, 1 + prefix[i - 1].first);
            } else {
                res =
                    max(res, 1 + max(prefix[i - 1].first, suffix[i + 1].first));
                int temp = nums[i + 1] - nums[i - 1];
                int d = temp / 2;
                if (temp % 2 == 0) {
                    int leftLen =
                        (prefix[i - 1].first > 1 && prefix[i - 1].second == d)
                            ? prefix[i - 1].first
                            : 1;
                    int rightLen =
                        (suffix[i + 1].first > 1 && suffix[i + 1].second == d)
                            ? suffix[i + 1].first
                            : 1;
                    res = max(res, 1 + leftLen + rightLen);
                }
            }
        }
        return res;
    }
};