class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        const int n = nums.size();
        nums.reserve(2*n);

        for (int i = 0; i < n; ++i) {
            nums.push_back(nums[i]);
        }
        return nums;
    }
};

// Just do it

// time: O(n)
// space: O(1)