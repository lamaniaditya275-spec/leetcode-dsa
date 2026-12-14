class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        // int cou = 0;

        // for(int i = 0 ; i<nums.size(); i++){
        //     int sum = 0;
        //     for(int l = i ; l<nums.size(); l++){
               
        //     //    for(int st = i ; st<=l ; st++) sum +=nums[st];
        //        sum += nums[l];
        //        if(sum == k)cou++;
        //     }
        // }
        // return cou;
        unordered_map<int ,int> mp;
        mp [0] = 1;
        int pre = 0 , cou = 0;

        for(auto x : nums){
            pre += x;
            auto it = mp.find(pre - k);
            if(it != mp.end())cou += it->second;
            mp[pre]++;
        }
        return cou;
    }
};