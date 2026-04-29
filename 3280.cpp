class Solution {
private:
    string toBinary(string s) {
        string bin;
        int n = stoi(s);

        while (n > 0) {
            bin.push_back((n % 2) + '0');
            n /= 2;
        }
        reverse(bin.begin(), bin.end());
        return bin;
    }

public:
    string convertDateToBinary(string date) {
        return toBinary(date.substr(0, 4)) 
        + "-" + toBinary(date.substr(5, 2)) 
        + "-" + toBinary(date.substr(8, 2));
    }
};

// Extract year, month, day and convert each into binary

// time: O(1) - fixed length string
// space: O(1)