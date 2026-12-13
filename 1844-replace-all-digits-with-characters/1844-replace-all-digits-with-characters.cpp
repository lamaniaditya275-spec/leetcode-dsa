class Solution {
public:
    string replaceDigits(string s) {
       
       for(int i = 0; i<s.size(); i++){
        if(i & 1){
            s[i] = ((s[i- 1] - '0') - 'a' + s[i] )% 26 + 'a';
        }
       }
       return s;
    }
};