class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long max1 = 0, max2 = 0;
        for (int num : nums) {
            long long absVal = abs((long long)num);
            if (absVal > max1) {
                max2 = max1;
                max1 = absVal;
            } else if (absVal > max2) {
                max2 = absVal;
            }
        }
        return 100000LL * max1 * max2;
    }
};
