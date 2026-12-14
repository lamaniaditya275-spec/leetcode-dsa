class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        priority_queue<int> pq;
        for(auto& x : score){
            pq.push(x);
        }
        vector<string> ans(score.size());
        
        int cou = 1;
        while(!pq.empty()){
            int tp = pq.top();
            auto it = find(score.begin(), score.end(), tp);
            int idx = it - score.begin();
           
            if(cou == 1)ans[idx] = ("Gold Medal");
            else if(cou == 2)ans[idx] = ("Silver Medal");
            else if(cou == 3)ans[idx] = ("Bronze Medal");
            else ans[idx] = to_string(cou);
            cou++;
            pq.pop();
        }
        return ans;
    }
};