class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<bool> result;
        int max=0;
        for(int num:candies){
            if(num>max) max=num;
        }
        for(int num:candies){
            if(num+extraCandies>=max) result.push_back(true);
            else result.push_back(false);
        }
        return result;
    }
};