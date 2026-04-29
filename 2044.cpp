class Solution {
private:
    int dfs(vector<int>& nums, const int i, const int curr, const int ors) {
        if (i == nums.size()) {
            return ors == curr;
        }

        int included = dfs(nums, i + 1, curr | nums[i], ors);
        int notIncluded = dfs(nums, i + 1, curr, ors);
        return included + notIncluded;
    }

public:
    int countMaxOrSubsets(vector<int>& nums) {
        const int ors = accumulate(nums.begin(), nums.end(), 0, bit_or<>());
        return dfs(nums, 0, 0, ors);
    }
};


// Classic subset problem
// The maximum possible bitwise OR of any subset is same as bitwise OR of all 
// elements. Check how many subsets match this number. We iterate through all 
// possible subsets by both including each possible element and then not 
// including each element.

// time: O(2^n); fine for n <= 16
// space: O(n) - recursion

// Optimal insight: if (curr == ors) then further inclusion or exclusion of 
// remaining elements wont change bitwise OR. So if k elements remaining, 
// return 2^k instead.
// if (curr == ors) return 1 << (nums.size() - i);