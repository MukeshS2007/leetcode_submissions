class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        int n=prices.size();
        vector<int> result(n);
        for(int i=0;i<n-1;i++){
            bool flag=true;
            for(int j=i+1;j<n;j++){
                if(prices[i]>=prices[j]){
                    result[i]=prices[i]-prices[j];
                    flag=false;
                    break;
                }
            }
            if(flag==true) result[i]=prices[i];
        }
        result[n-1]=prices[n-1];
        return result;
    }
};