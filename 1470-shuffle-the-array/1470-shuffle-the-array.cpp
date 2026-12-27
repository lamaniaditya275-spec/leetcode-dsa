class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> v;
        bool k = true;
        for(int i = 0; i<n ; i++){
           if(k == true){
            v.push_back(nums[i]);
            k = false;
           }  
           if(k == false) {
            v.push_back(nums[i + n]);
            k = true;
           } 
        }
        return v;
    }
};