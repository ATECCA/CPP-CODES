#include <vector>
#include <string>

class Solution {
public:
    std::vector<int> diStringMatch(std::string s) {
        int n = s.length();
        std::vector<int> perm(n + 1);
        int low = 0, high = n;

        for (int i = 0; i < n; ++i) {
            if (s[i] == 'I') {
                perm[i] = low++;
            } else {
                perm[i] = high--;
            }
        }
        // The last element will be the remaining number
        perm[n] = low; // or perm[n] = high; both are the same at this point

        return perm;
    }
};
