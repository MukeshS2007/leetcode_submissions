class Solution {
public:
    string freqAlphabets(string s) {
        string result="";
        //int i=0;
        for(int i=0;i<s.length();){
            if(i+2<s.length() && s[i+2]=='#'){
                int num=stoi(s.substr(i,2));
                result+=('a'+num-1);
                i+=3;
            }
            else{
                int num=s[i]-'0';
                result+=('a'+num-1);
                i++;
            }
        }
        return result;
    }
};