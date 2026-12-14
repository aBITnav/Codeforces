class Solution {
public:
    bool palin(string& s,int i,int j){
        while(i<j)
            if(s[i++]!=s[j--]) return false;
        return true;
    }
    bool chk(string& s,string& t){
        int i=0,j=s.size()-1,c=0;
        string tr=t;
        reverse(tr.begin(),tr.end());
        if(tr==t) return true;
        while(i<j){
            if(!c){
                if(s[i]==t[j]) i++,j--;
                else c=1;
            }
            if(c)
                return palin(s,i,j) or palin(t,i,j);
        }
        return true;
    }
    bool checkPalindromeFormation(string a, string b) {
        return chk(a,b) or chk(b,a);
    }
};
