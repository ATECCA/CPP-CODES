#include <vector>
#include <string>

class Solution {
public:
    std::vector<std::string> getLongestSubsequence(std::vector<std::string>& words, std::vector<int>& groups) {
        std::vector<std::string> result;
        int lastGroup = -1; // Initialize to an invalid group value

        for (int i = 0; i < words.size(); ++i) {
            // Check if the current group is different from the last added group
            if (groups[i] != lastGroup) {
                result.push_back(words[i]); // Add the word to the result
                lastGroup = groups[i]; // Update the last group
            }
        }

        return result; // Return the longest alternating subsequence
    }
};
