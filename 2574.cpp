class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        const int n = nums.size();
        int rightSum = accumulate(nums.begin(), nums.end(), 0);

        int leftSum = 0;
        for (int i = 0; i < n; ++i) {
            int temp = nums[i];
            rightSum -= nums[i];
            nums[i] = abs(leftSum - rightSum);
            leftSum += temp;
        }
        return nums;
    }
};

// sum of elements before i -> leftSum
// sum of elements after i -> rightSum
// Compute abs(leftSum - rightSum) for each index.

// time: O(n)
// space: O(1)