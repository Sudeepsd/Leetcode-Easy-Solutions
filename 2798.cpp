class Solution {
public:
    int numberOfEmployeesWhoMetTarget(vector<int>& hours, int target) {
        return count_if(hours.begin(), hours.end(), [target](const int hour){
            return hour >= target;
        });
    }
};

// count the elements that match the condition

// time: O(n)
// space: O(1)