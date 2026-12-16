class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int count=0;
        long long sum=0;
        long long target=(long long) threshold*k;
        for(int i=0;i<arr.size();i++){
            sum+=arr[i];
            if(i>=k) sum-=arr[i-k];
            if(target<= sum && i>=k-1) count++;
        }
        return count;
    }
};