class Solution {
public:
    int minPartitions(string n) {
        return *max_element(n.begin(), n.end()) - '0';
    }
};

// Just find the maximum digit, it will build other digits automatically

// time: O(n), to find max
// space: O(1)