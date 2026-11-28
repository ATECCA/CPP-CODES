#include <unordered_map>
#include <string>

class Solution {
public:
    int longestPalindrome(std::string s) {
        std::unordered_map<char, int> charCount;
        int length = 0;
        bool hasOdd = false;

        // Count the frequency of each character
        for (char c : s) {
            charCount[c]++;
        }

        // Calculate the length of the longest palindrome
        for (const auto& pair : charCount) {
            if (pair.second % 2 == 0) {
                length += pair.second; // Add even counts
            } else {
                length += pair.second - 1; // Add odd counts minus one
                hasOdd = true; // Mark that we have at least one odd count
            }
        }

        // If there's at least one odd character, we can add one to the length
        if (hasOdd) {
            length += 1;
        }

        return length;
    }
};
