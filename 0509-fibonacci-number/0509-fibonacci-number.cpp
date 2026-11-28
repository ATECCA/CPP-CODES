class Solution {
public:
    int fib(int n) {
        // Base cases
        if (n == 0) return 0;
        if (n == 1) return 1;

        // Variables to hold the previous two Fibonacci numbers
        int a = 0; // F(0)
        int b = 1; // F(1)
        int result;

        // Iteratively calculate Fibonacci numbers from 2 to n
        for (int i = 2; i <= n; ++i) {
            result = a + b; // F(n) = F(n-1) + F(n-2)
            a = b; // Move to the next Fibonacci number
            b = result; // Update b to the latest Fibonacci number
        }

        return result; // Return the nth Fibonacci number
    }
};
