class Solution {
public:
    int countPairs(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());

        int left = 0, right = nums.size() - 1;
        int ans = 0;
        while (left < right) {
            if (nums[left] + nums[right] < target) {
                ans += (right - left);
                ++left;
            } else {
                --right;
            }
        }
        return ans;
    }
};

// Use two pointer method. 
// Sort first. If nums[l] + nums[r] < target, then all
// nums[l] + (nums[l+1] to nums[r]) < target. Add (r - l) to count and move
// l forward to reduce sum. Or if sum > target, move r back to reduce r.

// time: O(nlogn) - sorting
// space: O(1)