class Solution {
public:
    string reversePrefix(string s, int k) {
        reverse(s.begin(), s.begin() + k);
        return s;
    }
};

// two pointer method can also be used to reverse first k elements

// time: O(k)
// space: O(1)