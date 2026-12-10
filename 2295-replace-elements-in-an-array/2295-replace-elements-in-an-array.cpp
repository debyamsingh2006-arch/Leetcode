class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        // Map each distinct value to its current index in nums
        unordered_map<int, int> valToIndex;
        for (int i = 0; i < nums.size(); ++i) {
            valToIndex[nums[i]] = i;
        }
        // Process each operation in O(1) average time
        for (const auto& op : operations) {
            int oldVal = op[0];
            int newVal = op[1];
            // Locate the index of the element to replace
            int index = valToIndex[oldVal];
            // Update the array and the hash map
            nums[index] = newVal;
            valToIndex[newVal] = index;
            valToIndex.erase(oldVal); // Optional, keeps memory clean
        }
        return nums;
    }
};
