#include <vector>
#include <algorithm>
#include <numeric>

class Solution {
public:
    int largestSumAfterKNegations(std::vector<int>& nums, int k) {
        std::sort(nums.begin(), nums.end());

        // Negate negative numbers from smallest to largest
        for (int i = 0; i < nums.size() && k > 0; ++i) {
            if (nums[i] < 0) {
                nums[i] = -nums[i];
                k--;
            }
        }

        // If k is still odd, negate the smallest element available
        if (k % 2 != 0) {
            auto minIt = std::min_element(nums.begin(), nums.end());
            *minIt = -(*minIt);
        }

        return std::accumulate(nums.begin(), nums.end(), 0);
    }
};