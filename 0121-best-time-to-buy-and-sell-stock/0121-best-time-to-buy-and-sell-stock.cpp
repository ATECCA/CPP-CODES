#include <vector>
#include <limits.h>

class Solution {
public:
    int maxProfit(std::vector<int>& prices) {
        int minPrice = INT_MAX; // Initialize minPrice to maximum possible value
        int maxProfit = 0; // Initialize maxProfit to 0
        
        for (int price : prices) {
            // Update minPrice if the current price is lower
            if (price < minPrice) {
                minPrice = price;
            }
            // Calculate potential profit
            int profit = price - minPrice;
            // Update maxProfit if the current profit is greater
            if (profit > maxProfit) {
                maxProfit = profit;
            }
        }
        
        return maxProfit; // Return the maximum profit found
    }
};
