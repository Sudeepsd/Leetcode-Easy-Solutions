class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        unordered_set<int> seen(friends.begin(), friends.end());
        vector<int> ans;

        for (int x : order) {
            if (seen.count(x))
                ans.push_back(x);
        }
        return ans;
    }
};

// Traverse order from left to right
// If current element in friends, add it to result
// Use unordered_set for O(1) lookup

// time: O(n) - order.size
// space: O(f) - friends.size