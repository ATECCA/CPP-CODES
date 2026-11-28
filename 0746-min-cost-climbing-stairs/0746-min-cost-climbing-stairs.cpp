#include <vector>
#include <algorithm>

class Solution {
public:
    int minCostClimbingStairs(std::vector<int>& cost) {
        int n = cost.size();
        std::vector<int> dp(n + 1, 0);
        
        // Base cases
        dp[0] = 0; // Cost to reach step 0
        dp[1] = cost[0]; // Cost to reach step 1
        
        // Fill the dp array
        for (int i = 2; i <= n; ++i) {
            dp[i] = cost[i - 1] + std::min(dp[i - 1], dp[i - 2]);
        }
        
        // The minimum cost to reach the top of the staircase
        return std::min(dp[n], dp[n - 1]);
    }
};
