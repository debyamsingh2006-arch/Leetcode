class Solution {
public:
    int countKDifference(std::vector<int>& nums, int k) {
        int count[101] = {0};
        int ans = 0;

        for (int num : nums) {
            if (num - k >= 1) {
                ans += count[num - k];
            }
            if (num + k <= 100) {
                ans += count[num + k];
            }
            count[num]++;
        }

        return ans;
    }
};
