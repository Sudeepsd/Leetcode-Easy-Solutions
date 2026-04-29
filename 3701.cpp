class Solution {
public:
    int alternatingSum(vector<int>& nums) {
        int ans = 0, sign = 1;
        for (int x : nums) {
            ans += sign * x;
            sign *= -1;
        }
        return ans;
    }
};

// Just flip sign after each iteration

// time: O(n)
// space: O(1)