class Solution {
public:
    int countBalls(int lowLimit, int highLimit) {
        // Maximum possible digit sum for highLimit <= 10^5 is 45 (from 99,999)
        int count[46] = {0};
        int maxBalls = 0;
        for (int i = lowLimit; i <= highLimit; ++i) {
            int sum = 0;
            int num = i;  
            // Calculate sum of digits
            while (num > 0) {
                sum += num % 10;
                num /= 10;
            }  
            // Increment box count and track the maximum
            maxBalls = max(maxBalls, ++count[sum]);
        }
        return maxBalls;
    }
};
