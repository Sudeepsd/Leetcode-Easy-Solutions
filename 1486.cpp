class Solution {
private:
    int getXor(int n) {
        if (n % 4 == 0)
            return n;
        if (n % 4 == 1)
            return 1;
        if (n % 4 == 2)
            return n + 1;
        return 0;
    }
    
public:
    int xorOperation(int n, int start) {
        int x = start / 2;
        int b = (start % 2) && (n % 2);

        int ans = getXor(x + n - 1) ^ getXor(x - 1);
        return 2 * ans + b;
    }
};

// nums[i] = start + 2i = (2x + b) + 2i = 2(x + i) + b, where x = start/2
// So sum becomes 2(x) + b ^ 2(x + 1) + b ^ ... ^ 2(x + n - 1) + b
// => 2(x ^ (x + 1) ^ (x + 2) ^ ... ^ (x + n - 1)) + bⁿ
// b controls the odd bit contribution

// Xor(0->n) = 0 ^ 1 ^ ... ^ n = {
//  n, if n mod 4 is 0,
//  1, if n mod 4 is 1,
//  n + 1, if n mod 4 is 2
//  0, if n mod 4 is 3 }
// Xor(a->b) = Xor(b) - Xor(a-1)

// time: O(1)
// space: O(1)