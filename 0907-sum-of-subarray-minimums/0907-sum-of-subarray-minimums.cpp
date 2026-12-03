class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        long long n=arr.size();
        const long long mod=1e9+7;
        vector<long long>left(n),right(n);
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]>=arr[i]){
                st.pop();
            }
            left[i]= st.empty() ? (i+1) : (i-st.top());
            st.push(i);
        }
        while(!st.empty()) st.pop();
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]>arr[i]){
                st.pop();
            }
            right[i]= st.empty() ? (n-i) : abs(i-st.top());
            st.push(i);
        }
        long long total=0;
        for(int i=0;i<n;i++){
            long long prod=(arr[i] * left[i]) % mod;
            prod=(prod*right[i]) % mod;
            total=(total+prod) %mod;
        }
        return total;
    }
};