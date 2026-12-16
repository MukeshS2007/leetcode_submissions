class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left=0,maxlen=0,leftCount=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0) ++leftCount;
            while(leftCount>k) {
                if(nums[left]==0) leftCount--;
                left++;
            }
            maxlen=max(maxlen,i-left+1);
        }
        return maxlen;
    }
};