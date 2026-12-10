class Solution {
public:
    int calPoints(vector<string>& op) {
        stack<int> st;

        for(auto ch  : op){
            if(ch  != "+" && ch != "D" && ch != "C"){
                int dig = stoi(ch);
                st.push(dig);
            }
            else if(ch  == "+"){
                int sum = 0;
                int tp = st.top();
                st.pop();
                sum += tp;
                sum += st.top();
                st.push(tp);
                st.push(sum);
            }
            else if(ch == "D"){
                int tp = st.top();
                tp *= 2;
                st.push(tp);
            }else{
                st.pop();
            }
        }

        int cou = 0;
        while(!st.empty()){
            cou += st.top();
            cout << st.top()  << " ";
            st.pop();
        }
        return cou;
    }
};