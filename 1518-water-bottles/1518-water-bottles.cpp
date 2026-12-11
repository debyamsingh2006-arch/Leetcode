class Solution {
public:
    int numWaterBottles(int numBottles, int numExchange) {
        int totalDrunk = numBottles;
        while (numBottles >= numExchange) {
            int newBottles = numBottles / numExchange;
            int remainder = numBottles % numExchange;
            totalDrunk += newBottles;
            numBottles = newBottles + remainder;
        }
        return totalDrunk;
    }
};
