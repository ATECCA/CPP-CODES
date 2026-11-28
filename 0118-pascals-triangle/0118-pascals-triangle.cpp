#include <vector>

class Solution {
public:
    std::vector<std::vector<int>> generate(int numRows) {
        std::vector<std::vector<int>> triangle; // This will hold the rows of Pascal's triangle
        
        for (int row = 0; row < numRows; ++row) {
            std::vector<int> currentRow(row + 1, 1); // Initialize the current row with 1s
            
            // Each triangle element (except the first and last) is the sum of the two elements above it
            for (int j = 1; j < row; ++j) {
                currentRow[j] = triangle[row - 1][j - 1] + triangle[row - 1][j];
            }
            
            triangle.push_back(currentRow); // Add the current row to the triangle
        }
        
        return triangle; // Return the completed triangle
    }
};
