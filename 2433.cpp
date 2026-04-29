class Solution {
public:
    vector<int> findArray(vector<int>& pref) {
        const int n = pref.size();
        for (int i = n - 1; i > 0; --i) {
            pref[i] ^= pref[i-1];
        }
        return pref;
    }
};

// If pref[i] = arr[i] ^ arr[i - 1] ^ ... arr[0]
// then pref[i] = arr[i] ^ pref[i - 1]
// Using property of xors, a ^ b = c implies a ^ c = b, we get
// arr[i] = pref[i] ^ pref[i - 1]

// We modify in-place and iterate from right to left so pref[i-1] still
// has original pref.