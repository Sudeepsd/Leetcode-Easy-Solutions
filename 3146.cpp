class Solution {
public:
    int findPermutationDifference(string s, string t) {
        vector<int> index(26);
        for (int i = 0; i < s.length(); ++i) {
            index[s[i] - 'a'] = i;
        }   

        int ans = 0;
        for (int i = 0; i < t.length(); ++i) {
            ans += abs(i - index[t[i] - 'a']);
        }
        return ans;
    }
};

// Classic index mapping trick
// Precompute position of each character in s. Then access them while 
// iterating t.

// time: O(n)
// space: O(26) ~= O(1)