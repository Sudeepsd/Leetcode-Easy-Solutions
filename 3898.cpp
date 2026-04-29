class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        const int n = matrix.size();
        vector<int> res(n);

        for (int i = 0; i < n; ++i) {
            int sum = 0;
            
            // Simply compute the row sum to get degree
            for (int j = 0; j < n; ++j)
                sum += matrix[i][j];

            res[i] = sum;
        }
        return res;
    }
};

// Degree of node i = sum of row i

// time: O(n^2) (must scan full matrix)
// space: O(n)