class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n=position.size();
        vector<pair<int,int>> car;
        car.reserve(n);
        for(int i=0;i<n;++i){
            car.push_back({position[i],speed[i]});
        }
        sort(car.begin(),car.end(),[](const auto &a,const auto &b){
            return a.first>b.first;
        });
        stack<double> st;
        for(const auto &[pos,spd] : car){
            double fleet=static_cast<double>(target-pos)/spd;
            if(st.empty() || fleet>st.top()) 
            st.push(fleet);
        }
        return static_cast<int>(st.size());
    }
};