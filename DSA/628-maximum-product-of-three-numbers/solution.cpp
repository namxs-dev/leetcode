// Problem: Maximum Product of Three Numbers
// URL: https://leetcode.com/problems/maximum-product-of-three-numbers
// Difficulty: Easy
// Language: C++
// Date: 2026-12-17

class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        return max(nums[n-1]*nums[n-2]*nums[n-3], nums[0]*nums[1]*nums[n-1]);
    }
};