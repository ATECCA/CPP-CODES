#include <vector>
using namespace std;

class Solution {
public:
    bool canThreePartsEqualSum(vector<int>& arr) {
        int total_sum = 0;
        for (int num : arr) {
            total_sum += num;
        }

        // If total sum is not divisible by 3, return false
        if (total_sum % 3 != 0) {
            return false;
        }

        int target_sum = total_sum / 3;
        int current_sum = 0;
        int parts_found = 0;

        // Iterate through the array to find partitions
        for (int i = 0; i < arr.size(); i++) {
            current_sum += arr[i];

            // When we find a part that matches the target sum
            if (current_sum == target_sum) {
                parts_found++;
                current_sum = 0; // Reset current sum for the next part
            }

            // We need to find exactly 2 parts before the last element
            if (parts_found == 2 && i < arr.size() - 1) {
                return true;
            }
        }

        return false;
    }
};
