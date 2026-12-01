class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> st;
        int n=heights.size(),maxArea=0;
        int leftSmaller=-1,rightSmaller=-1,width=0,area=0;
        for(int i=0;i<=n;i++){
            int curr=(i==n) ? 0: heights[i];
            while(!st.empty() && curr<heights[st.top()]){
                int mid=st.top();
                st.pop();
                rightSmaller=i;
                leftSmaller= st.empty()? -1:st.top();
                width=rightSmaller-leftSmaller-1;
                maxArea=max( maxArea,heights[mid]*width);
            }
            st.push(i);
        }
        return maxArea;
    }
};