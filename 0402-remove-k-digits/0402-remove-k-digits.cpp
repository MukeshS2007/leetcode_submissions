class Solution {
public:
    string removeKdigits(string num, int k) {
        string st;
        for(char ch:num){
            while(!st.empty() && k>0 && st.back()>ch){
                st.pop_back();
                --k;
            }
            st.push_back(ch);
        }
        while(!st.empty() && k>0){
            st.pop_back();
            --k;
        }
        size_t idx=0;
        while(idx<st.size() && st[idx]=='0'){
            ++idx;
        }
        string str=st.substr(idx);
        return str.empty()? "0": str;
    }
};