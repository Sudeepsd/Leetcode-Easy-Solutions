class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        unordered_set<int> jewelSet(jewels.begin(), jewels.end());

        int ans = 0;
        for (char stone : stones) {
            ans += jewelSet.count(stone);
        }
        return ans;
    }
};

// Use unordered_set to O(1) lookup for jewels

// time: O(stones)
// space: O(jewels)