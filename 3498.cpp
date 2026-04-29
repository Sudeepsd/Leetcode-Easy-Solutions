class Solution {
public:
    int reverseDegree(string s) {
        int ans = 0;
        for (int i = 0; i < s.length(); ++i) {
            ans += (i + 1) * (26 - (s[i] - 'a'));
        }
        return ans;
    }
};

// iterate through each character and calculate the reverse degree

// time: O(n)
// space: O(1)