class Solution {
public:
    int theMaximumAchievableX(int num, int t) {
        return num + 2 * t;
    }
};

// To maximize x, increase num by 1 and decrease x by 1
// At each step, num increases by 2
// After t steps, num increases by 2 * t

// time: O(1)
// space: O(1)