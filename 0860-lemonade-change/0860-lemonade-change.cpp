#include <vector>

class Solution {
public:
    bool lemonadeChange(std::vector<int>& bills) {
        int fiveCount = 0; // Count of $5 bills
        int tenCount = 0;  // Count of $10 bills
        
        for (int bill : bills) {
            if (bill == 5) {
                fiveCount++; // Increase $5 bill count
            } else if (bill == 10) {
                if (fiveCount > 0) {
                    fiveCount--; // Give change of $5
                    tenCount++;  // Increase $10 bill count
                } else {
                    return false; // Cannot provide change
                }
            } else if (bill == 20) {
                if (tenCount > 0 && fiveCount > 0) {
                    tenCount--; // Give change of $10 and $5
                    fiveCount--;
                } else if (fiveCount >= 3) {
                    fiveCount -= 3; // Give change of three $5 bills
                } else {
                    return false; // Cannot provide change
                }
            }
        }
        return true; // Successfully provided change to all customers
    }
};
