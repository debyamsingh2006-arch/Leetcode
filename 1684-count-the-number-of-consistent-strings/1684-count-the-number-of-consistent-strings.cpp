class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        // Track allowed lowercase English letters ('a' through 'z')
        bool isAllowed[26] = {false};
        for (char c : allowed) {
            isAllowed[c - 'a'] = true;
        }
        int consistentCount = 0;
        for (const string& word : words) {
            bool isConsistent = true;
            for (char c : word) {
                if (!isAllowed[c - 'a']) {
                    isConsistent = false;
                    break; // Stop early if an invalid character is found
                }
            }
            if (isConsistent) {
                consistentCount++;
            }
        }
        return consistentCount;
    }
};
