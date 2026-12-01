class Solution {
public:
    vector<int> mostCompetitive(vector<int>& nums, int k) {
        int removals=nums.size()-k;
        vector<int> st;
        for(int num:nums){
            while(!st.empty() && num<st.back() && removals>0){
                st.pop_back();
                removals--;
            }
            st.push_back(num);
        }
        st.resize(k);
        return st;
    }
};