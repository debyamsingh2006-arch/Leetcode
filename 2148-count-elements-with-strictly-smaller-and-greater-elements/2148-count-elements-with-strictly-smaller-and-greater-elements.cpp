class Solution {
public:
    int countElements(vector<int>& nums) {
        auto [min_it, max_it] = minmax_element(nums.begin(), nums.end());
        int min_val = *min_it;
        int max_val = *max_it;
        int count = 0;
        // Count elements strictly greater than min_val and strictly less than max_val
        for (int num : nums) {
            if (num > min_val && num < max_val) {
                count++;
            }
        }
        return count;
    }
};
