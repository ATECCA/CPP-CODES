#include <vector>
#include <algorithm>
#include <numeric>

class Solution {
public:
    int largestSumAfterKNegations(std::vector<int>& nums, int k) {
        // Step 1: Sort the array
        std::sort(nums.begin(), nums.end());
        
        // Step 2: Negate the smallest elements
        for (int i = 0; i < nums.size() && k > 0; ++i) {
            if (nums[i] < 0) {
                nums[i] = -nums[i];
                --k;
            }
        }
        
        // Step 3: If there are negations left, negate the smallest element again if needed
        if (k > 0 && k % 2 == 1) {
            // Find the smallest element to negate
            auto minElement = *std::min_element(nums.begin(), nums.end());
            // Negate it
            for (int& num : nums) {
                if (num == minElement) {
                    num = -num;
                    break; // Only negate one instance of the smallest element
                }
            }
        }
        
        // Step 4: Calculate the sum of the modified array
        return std::accumulate(nums.begin(), nums.end(), 0);
    }
};
