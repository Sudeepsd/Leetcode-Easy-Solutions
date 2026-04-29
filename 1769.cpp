class Solution {
public:
    vector<int> minOperations(string boxes) {
        const int n = boxes.size();
        vector<int> ans(n);

        int count = 0, sum = 0;
        for (int i = 0; i < n; ++i) {
            ans[i] = sum;
            count += boxes[i] - '0';
            sum += count;
        }

        count = sum = 0;
        for (int i = n - 1; i >= 0; --i) {
            ans[i] += sum;
            count += boxes[i] - '0';
            sum += count;
        }

        return ans;
    }
};

// I used prefix sums. I calculate the movement cost while sweeping from left
// to right, and then from right to left.
// `count` counts number of balls seen so far
// `sum` total cost to move the ball to current index
// Each time we move by 1 index, each ball needs +1 extra move. i.e. sum += count;

// time: O(n)
// space: O(n)