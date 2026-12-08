class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        int count0=0,count1=0;
        for(int num:students){
            if(num==0) count0++;
            else count1++;
        }
        for(int s:sandwiches){
            if(s==0){
                if(count0==0) break;
                count0--;
            }
            if(s==1){
                if(count1==0) break;
                count1--;
            }
        }
        return count1+count0;
    }
};