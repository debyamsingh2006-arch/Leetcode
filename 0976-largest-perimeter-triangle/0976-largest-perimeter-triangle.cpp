class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        // Check triplets starting from the largest possible sides
        for (int i = nums.size() - 1; i >= 2; --i) {
            // For a sorted triplet (a <= b <= c), it forms a valid triangle iff a + b > c
            if (nums[i - 2] + nums[i - 1] > nums[i]) {
                return nums[i - 2] + nums[i - 1] + nums[i];
            }
        }
        return 0;
    }
};
