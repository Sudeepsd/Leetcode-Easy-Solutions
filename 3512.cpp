class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        return accumulate(nums.begin(), nums.end(), 0) % k;
    }
};

// If sum is r more than nearest multiple of k, just reduce by exactly r.

// Time Complexity: O(n) - for sum calculation
// Space Complexity: O(1)