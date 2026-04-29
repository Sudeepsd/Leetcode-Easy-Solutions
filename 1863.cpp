class Solution {
private:
    int dfs(vector<int>& nums, int i, int xors) {
        if (i == nums.size())
            return xors;

        int notIncluded = dfs(nums, i + 1, xors);
        int included = dfs(nums, i + 1, xors ^ nums[i]);
        return included + notIncluded;
    }

public:
    int subsetXORSum(vector<int>& nums) {
        return dfs(nums, 0, 0);
    }
};

// Classic subset problem
// For each index, first include it and find the xor, then dont include it 
// and find the xor.

// time: O(2^n) - Okay for n <= 12
// space: O(n) - recursion

// Optimal solution: If a bit is present in any number, it must appear in 
// exactly half of subsets. And so does bitwise OR at bit b. Therefore, answer
// can be given as bitwise OR of all nums * 2^(n-1). time: O(n).