class Solution {
public:
    int characterReplacement(string s, int k) {
        int left=0,maxfreq=0,maxLen=0;
        unordered_map<char,int> mp;
        for(int right=0;right<s.length();right++){
            mp[s[right]]++;
            maxfreq=max(maxfreq,mp[s[right]]);
            while((right-left+1)-maxfreq>k){
                mp[s[left]]--;
                left++;
            }
            maxLen=max(maxLen,right-left+1);
        }
        return maxLen;
    }
};