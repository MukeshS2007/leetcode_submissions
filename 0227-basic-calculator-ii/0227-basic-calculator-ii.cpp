class Solution {
public:
    int calculate(string s) {
        long long num=0;
        char op='+';
        stack<long long> st;
        for(int i=0;i<static_cast<int>(s.size());++i){
            char ch=s[i];
            if(isdigit(ch)){
                num=num*10 + (ch-'0');
            }
            bool isOperator=(!isdigit(static_cast<unsigned char>(ch)) && ch!=' ');
            bool isEnd=(i==static_cast<int>(s.size())-1);
            if(isOperator || isEnd){
                if(op=='+'){
                    st.push(num);
                }
                else if(op=='-'){
                    st.push(-num);
                }
                else if(op=='*'){
                    long long top=st.top();
                    st.pop();
                    st.push(top*num);
                }
                else if(op=='/'){
                    long long top=st.top();
                    st.pop();
                    st.push(top/num);
                }
                op=ch;
                num=0;
            }
        }
        long long ans=0;
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        return ans; 
    }
};