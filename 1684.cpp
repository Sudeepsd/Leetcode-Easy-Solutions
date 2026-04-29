class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        bitset<26> allowedSet;

        for (char c : allowed)
            allowedSet.set(c - 'a');

        int ans = 0;
        for (const string& word : words) {
            bool isAllowed = true;
            for (const char c : word) {
                if (!allowedSet[c - 'a']) {
                    isAllowed = false;
                    break;
                }
            }

            if (isAllowed)
                ++ans;
        }
        return ans;
    }
};


// Check each word in each string if it is allowed. 

// Time: O(n * m) n - words.size, m - average length of word
// Space: O(1)