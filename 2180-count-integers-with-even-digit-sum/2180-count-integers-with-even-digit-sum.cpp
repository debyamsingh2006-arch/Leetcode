class Solution {
public:
    int countEven(int num) {
        int digitSum = 0, temp = num;
        while (temp > 0) {
            digitSum += temp % 10;
            temp /= 10;
        }
        return (num - digitSum % 2) / 2;
    }
};
