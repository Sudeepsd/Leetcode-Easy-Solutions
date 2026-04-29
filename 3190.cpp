class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        int ans = 0;
        for (int x : nums) {
            if (x % 3 != 0)
                ++ans;
        }
        return ans;
    }
};

// If n % 3 == 0 -> No operations
// If n % 3 == 1 -> subtract 1 -> 1 operation
// If n % 3 == 2 -> add 1 -> 1 operation
// Therefore, count how many element satisfy x % 3 != 0

// time: O(n) single pass
// space: O(1)