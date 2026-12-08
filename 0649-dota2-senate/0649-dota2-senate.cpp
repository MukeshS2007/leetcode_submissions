class Solution {
public:
    string predictPartyVictory(string senate) {
        int n=senate.length();
        queue<int> rad,dir;
        for(int i=0;i<n;i++){
            if(senate[i]=='R') rad.push(i);
            else dir.push(i);
        }
        while(!rad.empty() && !dir.empty()){
            int rIdx=rad.front();
            rad.pop();
            int dIdx=dir.front();
            dir.pop();
            if(rIdx<dIdx){
                rad.push(rIdx+n);
            }
            else dir.push(dIdx+n);
        }
        return rad.empty()? "Dire" : "Radiant";
    }
};