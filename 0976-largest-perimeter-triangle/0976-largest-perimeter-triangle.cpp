#include <vector>
#include <algorithm>

class Solution {
public:
    int largestPerimeter(std::vector<int>& nums) {
        // Step 1: Sort the array in non-decreasing order
        std::sort(nums.begin(), nums.end());
        
        // Step 2: Check for the largest perimeter
        for (int i = nums.size() - 1; i >= 2; --i) {
            // Check if nums[i-2], nums[i-1], nums[i] can form a triangle
            if (nums[i - 2] + nums[i - 1] > nums[i]) {
                // Step 3: Return the perimeter
                return nums[i - 2] + nums[i - 1] + nums[i];
            }
        }
        
        // If no valid triangle is found, return 0
        return 0;
    }
};
