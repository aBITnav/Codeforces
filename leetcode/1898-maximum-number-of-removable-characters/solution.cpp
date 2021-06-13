class Solution {
public:
    bool sub(string& t,string& s){
        int j=0;
        for(int i=0;i<t.size() and j<s.size();i++){
            if(t[i]==s[j]) j++;
        }
        return j==s.size();
    }
    int maximumRemovals(string s, string p, vector<int>& rem) {
        int l=0,r=rem.size(),m;
        while(l<=r){
            m=(l+r)/2;
            string t=s;
            for(int i=0;i<m;i++) t[rem[i]]='@';
            if(sub(t,p)) l=m+1;
            else r=m-1;
        }
        return r;
    }
};
