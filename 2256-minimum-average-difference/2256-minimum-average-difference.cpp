class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        const int n = nums.size();
        int ans = 0;
        int minDiff = INT_MAX;
        // Use long long to prevent integer overflow (n <= 10^5, nums[i] <= 10^5)
        long long prefixSum = 0;
        long long suffixSum = accumulate(nums.begin(), nums.end(), 0LL);
        for (int i = 0; i < n; ++i) {
            // Update running sums for the left and right partitions
            prefixSum += nums[i];
            suffixSum -= nums[i];
            // Calculate floor-rounded averages using integer division
            int prefixAvg = prefixSum / (i + 1);
            int suffixAvg = (i == n - 1) ? 0 : suffixSum / (n - 1 - i);
            int diff = abs(prefixAvg - suffixAvg);
            // Strictly less (<) ensures we keep the smallest index in case of a tie
            if (diff < minDiff) {
                minDiff = diff;
                ans = i;
            }
        }
        return ans;
    }
};
