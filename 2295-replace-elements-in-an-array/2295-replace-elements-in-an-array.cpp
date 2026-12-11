class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& ops) {
        // for(const auto& op : ops){
        //     auto it = find(nums.begin(), nums.end() , op[0] );
        //     int idx = distance(nums.begin(), it);
        //     nums[idx]= op[1];
        // }
        // return nums;
        unordered_map<int ,int > mp;

        for(int i = 0 ; i<nums.size(); i++)mp[nums[i]] = i;
                
        for(const auto& op : ops){
            int idx = mp[op[0]];
            mp.erase(op[0]);
            mp[op[1]] = idx;
            nums[idx] =op[1];
        }
        return nums;
    }
};