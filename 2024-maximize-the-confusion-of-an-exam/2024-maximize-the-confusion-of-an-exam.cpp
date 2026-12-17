class Solution {
public:
    int maxConsecutiveAnswers(string answerKey, int k) {
        int left=0,maxfreq=0,maxLen=0;
        unordered_map<char,int> mp;
        for(int right=0;right<answerKey.length();right++){
            mp[answerKey[right]]++;
            maxfreq=max(maxfreq,mp[answerKey[right]]);
            while((right-left+1)-maxfreq>k){
                mp[answerKey[left]]--;
                left++;
            }
            maxLen=max(maxLen,right-left+1);
        }
        return maxLen;
    }
};