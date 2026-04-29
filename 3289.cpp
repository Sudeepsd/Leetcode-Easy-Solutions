class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        vector<int> ans;
        vector<int> freq(101);

        for (int x : nums) {
            if (++freq[x] == 2)
                ans.push_back(x);
        }
        return ans;
    }
};

// Just count the freqeuncy of each element

// time: O(n)
// space: O(101) ~= O(1)