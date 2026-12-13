// Problem: Resulting String After Adjacent Removals
// URL: https://leetcode.com/problems/resulting-string-after-adjacent-removals
// Difficulty: Medium
// Language: C++
// Date: 2026-12-13

class Solution {
public:
    string resultingString(string s) {
        string st;
        for (char ch : s) {
            if (!st.empty()) {
                int diff = abs(ch - st.back());
                if (diff == 1 || diff == 25) {
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(ch);
        }
        return st;
    }
};