class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        // Constraints state 1 <= nums[i] <= 100
        int freq[101] = {0};
        int maxFreq = 0;
        int totalFreq = 0;
        for (int num : nums) {
            freq[num]++;
            if (freq[num] > maxFreq) {
                maxFreq = freq[num];
                totalFreq = maxFreq;
            } else if (freq[num] == maxFreq) {
                totalFreq += maxFreq;
            }
        }
        return totalFreq;
    }
};
