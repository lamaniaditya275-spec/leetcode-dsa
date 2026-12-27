class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int mx = INT_MIN;
        stack<int> s;
        for(int i = 0; i<nums.size(); i++){
           if(nums[i] == 1){
            s.push(1);
           }else{
            int cur = s.size();
            s = stack<int> ();
            mx = max(mx , cur);
           }
        }
        mx = max(mx , (int)s.size());
        return mx;
    }
};