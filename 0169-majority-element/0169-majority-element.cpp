class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int ct = nums.size() / 2;
        unordered_map<int , int> mp;
        for(auto& x : nums)mp[x]++;

        int ans = INT_MIN;
        for(const auto& [num , cnt]: mp){
            if(cnt > ct)ans = max(num , ans);
        }
        return ans;
    }
};