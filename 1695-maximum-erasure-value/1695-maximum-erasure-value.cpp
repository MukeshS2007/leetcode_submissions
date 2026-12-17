class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        long long maxSum=0,bestScore=0;
        int left=0;
        unordered_map<int,int> mp;
        for(int right=0;right<nums.size();right++){
            mp[nums[right]]++;
            maxSum+=nums[right];
            while(mp[nums[right]]>1 && left<=right){
                maxSum-=nums[left];
                mp[nums[left]]--;
                if (mp[nums[left]] == 0) {
                    mp.erase(nums[left]);
                }
                left++;
            }
            bestScore=max(bestScore,maxSum);
        }
        return bestScore;
    }
};