class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        int prefixSum=0;
        unordered_map<long long,int> mp;
        mp[0]=-1;
        for(int i=0;i<nums.size();i++){
            prefixSum+=nums[i];
            long long rem=(k!=0)? (prefixSum%k) : prefixSum;
            if(mp.count(rem)){
                if(i-mp[rem]>=2) return true;
            }
            else mp[rem]=i;
        }
        return false;
    }
};