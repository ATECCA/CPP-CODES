#include <vector>
#include <algorithm>

class Solution {
public:
    int findContentChildren(std::vector<int>& g, std::vector<int>& s) {
        // Sort the greed factors and cookie sizes
        std::sort(g.begin(), g.end());
        std::sort(s.begin(), s.end());
        
        int childIndex = 0; // Pointer for children
        int cookieIndex = 0; // Pointer for cookies
        int contentChildren = 0; // Count of satisfied children
        
        // Iterate through both arrays
        while (childIndex < g.size() && cookieIndex < s.size()) {
            // If the current cookie can satisfy the current child
            if (s[cookieIndex] >= g[childIndex]) {
                contentChildren++; // Increment the count of satisfied children
                childIndex++; // Move to the next child
            }
            // Move to the next cookie regardless of whether the child was satisfied
            cookieIndex++;
        }
        
        return contentChildren; // Return the total count of satisfied children
    }
};
