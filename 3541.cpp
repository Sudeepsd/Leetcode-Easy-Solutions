class Solution {
public:
    int maxFreqSum(string s) {
        vector<int> freq(26);
        string vowels = "aeiou";

        int vowelsCount = 0, consonantsCount = 0;
        for (char c : s) {
            if (vowels.find(c) != string::npos)
                vowelsCount = max(vowelsCount, ++freq[c - 'a']);
            else
                consonantsCount = max(consonantsCount, ++freq[c - 'a']);
        }
        return vowelsCount + consonantsCount;
    }
};

// Just count the frequencies of vowels and consonants and return the sum of 
// max of both

// time: O(n)
// space: O(1);