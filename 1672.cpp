class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        const int m = accounts.size();
        const int n = accounts[0].size();

        int ans = 0;
        for (int i = 0; i < m; ++i) {
            int total = 0;
            for (int j = 0; j < n; ++j) {
                total += accounts[i][j];
            }
            ans = max(ans, total);
        }
        return ans;
    }
};

// Amount each person that is the sum of each row. Find which is highest.

// time: O(m*n)
// space: O(1)