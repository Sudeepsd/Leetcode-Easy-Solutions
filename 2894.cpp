class Solution {
private:
    int summation(int x) {
        return x * (x + 1) / 2;
    }

public:
    int differenceOfSums(int n, int m) {
        int sum = summation(n);
        int num2 = m * summation(n / m);
        int num1 = sum - num2;
        return num1 - num2;
    }
};

// Total sum = 1 + 2 + ... + n = n * (n + 1) / 2
// Sum of numbers divisible by m:
//  m + 2m + 3m + ... + km = m * (1 + 2 + ... + k) where k is n / m
// Sum of numbers not divisible by m: Total sum - divisible sum

// time: O(1)
// space: O(1)