class Solution {
public:
    string defangIPaddr(string address) {
        string ans;
        for (const char c : address) {
            if (c != '.')
                ans += c;
            else
                ans += "[.]";
        }
        return ans;
    }
};

// Just replace

// time: O(n) 
// space: O(n)