class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        // unordered_map<int, int> mp;

        // for(int i = 0; i<nums.size(); i++){
        //     auto it = mp.find(nums[i]);
        //     if(it != mp.end() && i - it->second <= k)
        //        return true;
        //     mp[nums[i]] = i;
        // }
        // return false;
        unordered_set<int> uset;

        for(int i = 0 ; i<nums.size(); i++){
            if(uset.count(nums[i]))return true;

            uset.insert(nums[i]);
            if(i >= k)uset.erase(nums[i - k]);
        }
        return false;
    }
};