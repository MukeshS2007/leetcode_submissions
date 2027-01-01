class Solution {
public:
    int findMaxK(vector<int>& nums) {
        vector<int> arr;
        for(int num:nums){
            if(num>0){
                arr.push_back(num);
            }
        }
        int n=arr.size();
        sort(arr.begin(),arr.end());
        reverse(arr.begin(),arr.end());
        int ans=-1;
        while(n>0){
            int target=arr[n-1]*-1;
            for(int i=0;i<nums.size();i++){
                if(target==nums[i]) {
                    ans=arr[n-1];
                    break;
                }
            }
            n--;
        }
        return ans;
    }
};