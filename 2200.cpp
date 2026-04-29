class Solution {
public:
    int minBitFlips(int start, int goal) {
        return __builtin_popcount(start ^ goal);
    }
};

// Xor gives set all bits as 1 that do not match. popcount counts the number of bits 
// that are 1.

// time: O(32) ~= O(1); number of bits
// space: O(1)