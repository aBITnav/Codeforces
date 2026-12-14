class Solution {
public:
    bool checkString(string s) {
        int la=-1,fb=101;
        for(int i=0;i<s.size();i++){
            if(s[i]=='a') la=i;
            else if(fb==101) fb=i;
        }
        return la<fb;
    }
};
