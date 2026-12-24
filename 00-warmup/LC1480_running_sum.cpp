// Pattern: Prefix / Running Sum
// TC / SC: [fill in during Day 2 check-in]
// Edge Case / Mistake: i == 0 base case, return brace placement, push_back vs nums[0]

#include <vector>
using namespace std;

class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        vector<int> result;
        result.reserve(nums.size());
        for (int i = 0; i < static_cast<int>(nums.size()); i++) {
            if (i == 0) {
                result.push_back(nums[0]);
            } else {
                result.push_back(nums[i] + result[i - 1]);
            }
        }
        return result;
    }
};