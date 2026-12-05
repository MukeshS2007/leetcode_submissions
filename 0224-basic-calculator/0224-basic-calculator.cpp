class Solution {
public:
    int calculate(string s) {
        long long res=0;
        long long num=0;
        int sign=1;
        stack<long long> st;
        for(char ch:s){
            if(isdigit(ch)){
                num=num*10+(ch-'0');
            }
            else if(ch=='+' || ch=='-'){
                res+=num*sign;
                num=0;
                sign= (ch=='+') ? 1 : -1;
            }
            else if(ch=='('){
                st.push(res);
                st.push(sign);
                res=0;
                sign=1;
            }
            else if(ch==')'){
                res+=num*sign;
                num=0;
                int outerSign=st.top();
                st.pop();
                long long outerNum=st.top();
                st.pop();
                res=outerNum+ outerSign*res;
            }
        }
        res+=sign*num;
        return res;

    }
};