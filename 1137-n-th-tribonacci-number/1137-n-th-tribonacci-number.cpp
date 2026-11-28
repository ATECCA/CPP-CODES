class Solution {
public:
    int tribonacci(int n) {
        // Base cases
        if (n == 0) return 0;
        if (n == 1 || n == 2) return 1;

        // Initialize the first three Tribonacci numbers
        int T0 = 0, T1 = 1, T2 = 1;
        int Tn;

        // Compute the Tribonacci numbers iteratively
        for (int i = 3; i <= n; ++i) {
            Tn = T0 + T1 + T2; // Calculate the next Tribonacci number
            T0 = T1;           // Shift the values for the next iteration
            T1 = T2;
            T2 = Tn;
        }

        return Tn; // Return the N-th Tribonacci number
    }
};
