class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int current = nums[0];
        int best = nums[0];

        for (int i = 1; i < nums.size(); ++i) {
            current = max(nums[i], current + nums[i]); // extend or restart
            best = max(best, current);                 // track global max
        }

        return best;
    }
};