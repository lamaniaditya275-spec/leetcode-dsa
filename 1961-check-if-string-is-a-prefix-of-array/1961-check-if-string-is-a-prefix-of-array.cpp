class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string word = "";
        for(auto& c : words){
            word += c;
            if(s == word)return true;
        }    
        return false;
    }
};