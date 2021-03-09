class Solution {
public:
    bool palin(string s){
        int n=s.size();
        for(int i=0;i<n/2;i++)
            if(s[i]!=s[n-1-i]) return false;
        return true;
    }
    int removePalindromeSub(string s) {
        if(s.size()==0) return 0;
        if(palin(s)) return 1;
        return 2;
    }
};
