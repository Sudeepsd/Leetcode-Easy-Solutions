class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int mostCandies = *max_element(candies.begin(), candies.end());

        vector<bool> res;
        res.reserve(candies.size());
        for (int x : candies) {
            res.push_back(x + extraCandies >= mostCandies);
        }
        return res;
    }
};

// Find who has the most candies, and check if extraCandies is given to x 
// will he have most candies. 

// time: O(n)
// space: O(n)