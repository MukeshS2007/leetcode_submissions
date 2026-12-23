class Solution {
public:
    int quotientAdd(vector<int> &nums,int divisor){
        int quotientSum=0;
        for(int num:nums){
            quotientSum+=(num+divisor-1LL)/divisor;
        }   
        return quotientSum;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low=1,high=*max_element(nums.begin(),nums.end()),ans=high;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(quotientAdd(nums,mid)<=threshold){
                ans=mid;
                high=mid-1;
            }
            else low=mid+1;
        }
        return ans;
    }
};