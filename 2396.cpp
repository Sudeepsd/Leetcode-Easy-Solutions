class Solution {
public:
    bool isStrictlyPalindromic(int n) {
        return false;
    }
};

// Representation of any n >= 4 in base n - 2 is given as
// n = 1 * (n - 2) + 2 = "12", which is not a palindrome
// So you cannot form strictly palindromic number for any n

// time: O(1)
// space: O(1)