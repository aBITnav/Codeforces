class Solution {
public:
    bool palin(string& s){
        for(int i=0;i<s.size();i++) if(s[i]!=s[s.size()-i-1]) return false;
        return true;
    }
    void solve(string &s,int i,string& s1, string& s2,int& mx){
        if(i==s.size()){
            if(palin(s1) and palin(s2)) {
                int p=s1.size()*s2.size();
                mx=max(mx,p);
            }
            return;
        }
        solve(s,i+1,s1,s2,mx);
        s1+=s[i];
        solve(s,i+1,s1,s2,mx);
        s1.pop_back();
        s2+=s[i];
        solve(s,i+1,s1,s2,mx);
        s2.pop_back();
    }
    int maxProduct(string s) {
        string s1,s2;
        int mx=0;
        solve(s,0,s1,s2,mx);
        return mx;
    }
};
