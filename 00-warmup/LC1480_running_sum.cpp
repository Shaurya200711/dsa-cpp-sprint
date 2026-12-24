class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        vector<int> result;
        for(int i = 0; i < nums.size();i++) {
            if (i == 0) {
                result.push_back(nums[0]);
            }
            else {
                result.push_back(nums[i] + result[i-1]);
                
            }
            
        }
    return result;    
    } 

};