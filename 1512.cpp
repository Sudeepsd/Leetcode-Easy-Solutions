class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        int ans = 0;
        vector<int> count(101);

        for (int x : nums) {
            ans += count[x]++;
        }
        return ans;
    }
};

// When you encounter a number x, if it has appeared k times before, 
// it forms k new pairs.

// time: O(n)
// space: O(n) - unordered_map