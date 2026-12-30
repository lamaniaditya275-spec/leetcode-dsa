class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string , int> mp;
        vector<string> ans;
        for(auto& c : arr)mp[c]++;

        for(auto& ch : arr){
            if(mp[ch] == 1)ans.push_back(ch);
        }
        if(ans.size() < k)return "";
        return ans[k - 1];
    }
};