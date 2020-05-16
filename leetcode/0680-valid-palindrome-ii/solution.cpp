class Solution {
public:
    bool palin(string s){
        for(int i=0;i<s.size()/2;i++) if(s[i]!=s[s.size()-i-1]) return false;
        return true;
    }
    bool validPalindrome(string s) {
        int i;
        for(i=0;i<s.size()/2;i++)
            if(s[i]!=s[s.size()-i-1])
                break;
        string l=s,r=s;
        l.erase(l.begin()+i);
        r.erase(r.begin()+s.size()-i-1);
        return palin(l) or palin(r);
    }
};
