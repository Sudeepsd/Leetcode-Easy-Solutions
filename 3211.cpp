class Solution {
private:
    void dfs(int n, string s, vector<string>& ans) {
        if (n == 0) {
            ans.push_back(s);
            return;
        }

        dfs(n - 1, s + '1', ans);
        if (s.empty() || s.back() == '1')
            dfs(n - 1, s + '0', ans);
    }

public:
    vector<string> validStrings(int n) {
        vector<string> ans;
        dfs(n, "", ans);
        return ans;
    }
};

// We recursively build the string and add '0' at the end only if '0' is
// not the last character.

// time: O(2^n) - number of subsets
// space: O(n) - recursion stack 