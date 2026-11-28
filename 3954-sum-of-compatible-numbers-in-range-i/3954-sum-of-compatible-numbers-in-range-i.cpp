class Solution {
public:
    int sumOfGoodIntegers(int n, int k) {
        int sum = 0;
        // Define the range of x
        for (int x = n - k; x <= n + k; ++x) {
            // Check if x is positive and compatible
            if (x > 0 && abs(n - x) <= k && (n & x) == 0) {
                sum += x; // Add compatible x to the sum
            }
        }
        return sum; // Return the total sum of compatible integers
    }
};
