class Solution {
public:
    int maxDistinct(string s) {
        unordered_set<char> unique(s.begin(), s.end());
        return unique.size();
    }
};

// Start each substring at the first occurence of each character
// Count unique occurrences of each characters

// time: O(n)
// space: O(1) ~= O(26)