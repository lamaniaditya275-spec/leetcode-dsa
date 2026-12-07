class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        //st.push(s[0]);
        if(s.size() & 1)return 0;
        for(auto& ch : s){
           if(ch == '('  || ch == '[' || ch == '{'){
             st.push(ch);
           }
           else{
             if (st.empty()) return false;
             char tp = st.top();
             if( 
                 tp == '(' && ch == ')' ||
                 tp == '[' && ch == ']' ||
                 tp == '{' &&  ch == '}'
             )st.pop();
             else return 0;
           }
        }

        if(st.empty())return 1 ; else return 0;
    }
};