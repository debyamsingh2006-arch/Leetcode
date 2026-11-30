class Solution {
public:
    int findLucky(vector<int>& arr) {
        int output = -1;
        for(int i=0;i<arr.size();i++){
            int freq = count(arr.begin(), arr.end(), arr[i]);
            if (freq == arr[i] && freq > output){
                output = arr[i];
            }
        }
        return output;
    }
};