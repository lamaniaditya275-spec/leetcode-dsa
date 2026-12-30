class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int> ans;

        for(int i = 0; i<nums.size(); i++){
            int cur  = 0;
            for(int j = 0 ; j<nums.size(); j++){
                if(i != j){
                    if(nums[i] > nums[j])cur++;
                }
            }
            ans.push_back(cur);
        }
        return ans;
    }
};