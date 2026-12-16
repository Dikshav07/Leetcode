class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> len(n, 1);
        vector<int> suf(n, 1);
        int res = 1;
        if (n == 1) {
            return 1;
        }
        for (int i = 1; i < n; ++i) {
            if (nums[i] >= nums[i - 1]) {
                len[i] = len[i - 1] + 1;
                res = max(res, len[i]);
            }
        }
        for (int i = n - 2; i >= 0; --i) {
            if (nums[i] <= nums[i + 1]) {
                suf[i] = suf[i + 1] + 1;
            }
        }
        for (int i = 0; i < n; ++i) {
            if (i == 0) {
                res = max(res, suf[i + 1] + 1);
            } else if (i == n - 1) {
                res = max(res, len[i - 1] + 1);
            } else {
                res = max(res, len[i - 1] + (nums[i + 1] >= nums[i - 1] ? suf[i + 1] : 0) + 1);
                res = max(res, len[i - 1] + 1);
                res = max(res, suf[i + 1] + 1);
            }
        }
        return res;
    }
};