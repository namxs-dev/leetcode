// Problem: Minimum Number of Pushes to Type Word I
// URL: https://leetcode.com/problems/minimum-number-of-pushes-to-type-word-i
// Difficulty: Easy
// Language: C++
// Date: 2026-12-17

class Solution {
public:
    int minimumPushes(string word) {
        vector<int> freq(26,0);
        int total = 0;
        for(auto& ch : word){
            freq[ch-'a']++;
        }
        sort(freq.rbegin(),freq.rend());
        for(int i = 0; i < 26;i++){
            total+=freq[i]*(i/8+1);
        }
        
        return total;
    }
};