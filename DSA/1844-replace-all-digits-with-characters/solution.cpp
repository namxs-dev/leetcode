// Problem: Replace All Digits with Characters
// URL: https://leetcode.com/problems/replace-all-digits-with-characters
// Difficulty: Easy
// Language: C++
// Date: 2026-12-13

class Solution {
public:
    string replaceDigits(string s) {
        for(int i = 1; i < s.length() - (s.length()%2==1) ? 1 : 0; i+=2){
            s[i] = s[i-1] + (s[i] - '0');
        }
        return s;
    }
};