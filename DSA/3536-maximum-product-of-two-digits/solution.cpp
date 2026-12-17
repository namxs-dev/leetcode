// Problem: Maximum Product of Two Digits
// URL: https://leetcode.com/problems/maximum-product-of-two-digits
// Difficulty: Easy
// Language: C++
// Date: 2026-12-17

class Solution {
public:
    int maxProduct(int n) {
        int smaller = 0, larger = 0;
        while(n>0){
            int c = n%10;
            if(c>=larger){
                smaller = larger;
                larger = c;
            }
            else if(c > smaller){
                smaller = c;
            }
            n/=10;
        }
        return larger * smaller;
    }
};