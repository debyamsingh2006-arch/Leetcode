class Solution {
public:
    int firstUniqueEven(vector<int>& nums) {
        // Constraints state 1 <= nums[i] <= 100
        int cnt[101] = {0};
        // First pass: count frequencies
        for (int x : nums) {
            cnt[x]++;
        }
        // Second pass: find the earliest even element with frequency 1
        for (int x : nums) {
            if (x % 2 == 0 && cnt[x] == 1) {
                return x;
            }
        }
        return -1;
    }
};
