// Problem: Longest Non-Decreasing Subarray After Replacing at Most One Element
// URL: https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element
// Difficulty: Medium
// Language: C++
// Date: 2026-12-16

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;
        vector<int> left(n, 1), right(n, 1);
        for (int i = 1; i < n; i++)
            if (nums[i] >= nums[i-1])
                left[i] = left[i-1] + 1;

        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i+1])
                right[i] = right[i+1] + 1;
        }
        int ans = 1;
        for (int i = 0; i < n; i++) {
            int L = (i > 0) ? left[i-1] : 0;
            int R = (i + 1 < n) ? right[i+1] : 0;
            if (i > 0 && i + 1 < n && nums[i-1] <= nums[i+1])
                ans = max(ans, L + 1 + R);
            else
                ans = max({ans, L + 1, R + 1});
        }
        return ans;
    }
};