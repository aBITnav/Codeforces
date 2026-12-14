class Solution {
public:
    bool chk(string s){
        if(s.size()<3 or s[0]==s[1] or s[0]==s[2] or s[1]==s[2]) return false;
        return true;
    }
    int countGoodSubstrings(string s) {
        int c=0;
        if(s.size()<3) return 0;
        for(int i=0;i<s.size()-2;i++)
            if(chk(s.substr(i,3))) c++;
        return c;
    }
};
