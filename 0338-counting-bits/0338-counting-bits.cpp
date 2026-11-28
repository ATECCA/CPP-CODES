#include <vector>

class Solution {
public:
    std::vector<int> countBits(int n) {
        std::vector<int> ans(n + 1, 0); // Initialize the result vector with zeros
        
        for (int i = 1; i <= n; ++i) {
            // Use the relationship to compute the number of 1's
            ans[i] = ans[i >> 1] + (i & 1); // i >> 1 is equivalent to i / 2
        }
        
        return ans; // Return the final result
    }
};
