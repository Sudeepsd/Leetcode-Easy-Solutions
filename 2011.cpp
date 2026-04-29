class Solution {
public:
    int finalValueAfterOperations(vector<string>& operations) {
        int ans = 0;
        for (const string& op : operations) {
            ans += op[1] == '+' ? 1 : -1;
        }
        return ans;
    }
};

// If you observe, the middle element of the string describes the operation

// time: O(n)
// space: O(1)