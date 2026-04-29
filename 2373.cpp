class Solution {
public:
    vector<vector<int>> largestLocal(vector<vector<int>>& grid) {
        const int m = grid.size();
        const int n = grid[0].size();

        vector<vector<int>> ans(m - 2, vector<int>(n - 2));
        for (int i = 0; i < m - 2; ++i) {
            for (int j = 0; j < n - 2; ++j) {
                for (int dx = 0; dx <= 2; ++dx) {
                    for (int dy = 0; dy <= 2; ++dy) {
                        ans[i][j] = max(ans[i][j], grid[i+dx][j+dy]);
                    }
                }
            }
        }
        return ans;
    }
};

// Consider a 3x3 sliding window, and for each position find the maximum value 
// using the window.

// time: O(m*n)
// space: O(m*n)