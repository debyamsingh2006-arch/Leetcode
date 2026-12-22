class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int, int> freq; 
        // Step 1: Count the occurrences of each number
        for (int num : arr) {
            freq[num]++;
        }
        unordered_set<int> seen;
        // Step 2: Check if all frequencies are unique
        for (const auto& [num, count] : freq) {
            // insert().second returns false if the count already exists in the set
            if (!seen.insert(count).second) {
                return false;
            }
        }
        return true;
    }
};
