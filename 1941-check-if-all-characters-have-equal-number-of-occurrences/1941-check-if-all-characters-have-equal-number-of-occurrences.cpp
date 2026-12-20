class Solution {
public:
    bool areOccurrencesEqual(string s) {
        int freq[26] = {0}; 
        // Count the occurrences of each character
        for (char c : s) {
            freq[c - 'a']++;
        }  
        // Use the frequency of the first character as the target
        int targetFreq = freq[s[0] - 'a'];
        // Verify all present characters share the same frequency
        for (int count : freq) {
            if (count > 0 && count != targetFreq) {
                return false;
            }
        }
        return true;
    }
};
