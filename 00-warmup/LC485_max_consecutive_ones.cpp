// Pattern: Single-Pass Scan / Running State (Step 3.1 Arrays Easy)
// TC / SC: [fill in during Day 3 check-in]
// Edge Case / Mistake: Reset count1 on every 0; return max(count1, count2) for trailing 1s

#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count1 = 0;
        int count2 = 0;
        for (int i = 0; i < static_cast<int>(nums.size()); i++) {
            if (nums[i] == 1) {
                count1++;
            }
            if (nums[i] == 0) {
                if (count1 > count2) {
                    count2 = count1;
                    count1 = 0;
                } else {
                    count1 = 0;
                }
            }
        }
        return max(count1, count2);
    }
};