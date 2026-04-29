class Solution {
public:
    vector<int> transformArray(vector<int>& nums) {
        vector<int> count(2);
        for (int x : nums) {
            ++count[x % 2];
        }

        vector<int> ans(count[0]);
        ans.insert(ans.end(), count[1], 1);
        return ans;
    }
};

// Count the number of evens and odds, and construct the array accordingly'

// time: O(n)
// space: O(n)