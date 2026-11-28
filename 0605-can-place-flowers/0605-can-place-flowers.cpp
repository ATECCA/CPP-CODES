#include <vector>

class Solution {
public:
    bool canPlaceFlowers(std::vector<int>& flowerbed, int n) {
        int count = 0; // Counter for flowers that can be planted
        int size = flowerbed.size();
        
        for (int i = 0; i < size; i++) {
            // Check if the current plot is empty and the adjacent plots are also empty or out of bounds
            if (flowerbed[i] == 0 && 
                (i == 0 || flowerbed[i - 1] == 0) && 
                (i == size - 1 || flowerbed[i + 1] == 0)) {
                
                // Plant a flower
                flowerbed[i] = 1;
                count++; // Increment the count of planted flowers
                
                // If we have planted enough flowers, return true
                if (count >= n) {
                    return true;
                }
            }
        }
        
        // If we exit the loop and haven't planted enough flowers, return false
        return count >= n;
    }
};
