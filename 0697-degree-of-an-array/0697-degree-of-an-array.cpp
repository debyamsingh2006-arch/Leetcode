class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        unordered_map<int, int> count;
        unordered_map<int, int> first_seen;
        int degree = 0;
        int min_length = 0;
        for (int i = 0; i < nums.size(); ++i) {
            int num = nums[i]; 
            // Record the first index where this number appears
            if (first_seen.find(num) == first_seen.end()) {
                first_seen[num] = i;
            }
            // Increment frequency
            count[num]++;
            // Update degree and minimum subarray length
            if (count[num] > degree) {
                degree = count[num];
                min_length = i - first_seen[num] + 1;
            } else if (count[num] == degree) {
                min_length = min(min_length, i - first_seen[num] + 1);
            }
        }
        return min_length;
    }
};
