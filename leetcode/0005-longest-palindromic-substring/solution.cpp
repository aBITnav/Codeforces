class Solution {
public:
    void expand(int l,int r,int &mx,int &ind,string& s){
        while(l>=0 and r<s.size() and s[l]==s[r]) l--,r++;
        if(r-l-1>mx) mx=r-l-1,ind=l+1;
    }
    string longestPalindrome(string s) {
        int mx=0,ind=0;
        for(int i=0;i<s.size();i++){
            expand(i,i,mx,ind,s);
            expand(i,i+1,mx,ind,s);
        }
        return s.substr(ind,mx);
    }
};
