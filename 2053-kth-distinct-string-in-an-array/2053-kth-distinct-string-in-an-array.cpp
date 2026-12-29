class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> count;
        // First pass: count occurrences of each string
        for (const string& s : arr) {
            ++count[s];
        }
        // Second pass: find the k-th string with a frequency of 1
        for (const string& s : arr) {
            if (count[s] == 1 && --k == 0) {
                return s;
            }
        }
        return "";
    }
};
