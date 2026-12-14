class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int cur = 0;
        for(int i = 0 ; i<nums.size(); i++){
            cur += nums[i];
            nums[i] = cur;
        }
        return nums;
    }
};