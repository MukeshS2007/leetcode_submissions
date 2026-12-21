class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        for(int inte:asteroids){
            bool alive=true;
            while(!st.empty() && st.top()>0 && inte<0){
                if(st.top()>abs(inte)){
                    alive=false;
                    break;
                }
                else if(st.top()<abs(inte)) st.pop();
                else{
                    st.pop();
                    alive=false;
                    break;
                }
            }
            if(alive) st.push(inte);
        }
        vector<int> result;
        while(!st.empty()){
            result.push_back(st.top());
            st.pop();
        }
        reverse(result.begin(),result.end());
        return result;
        // for(int idx=st.size()-1;idx>=0;idx--){
        //     result[idx]=st.top();
        //     st.pop();
        // }
        return result;
    }
};