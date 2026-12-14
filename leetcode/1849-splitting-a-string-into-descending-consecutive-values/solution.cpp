class Solution {
public:
    bool solve(string& s,int i,long long mx){
        if(i>=s.size()) return true;
        bool ans=false;
        string t;
        for(int j=i;j<s.size();j++){
            t+=s[j];
            long long n=stoll(t);
            if(n>9999999999) break;
            
            if(n==mx-1) 
                ans=ans or solve(s,j+1,mx-1);
        }
        return ans;
    }
    bool splitString(string s) {
        int ans=false;
        string t;
        ans=false;
        for(int i=0;i<s.size()-1;i++) {
            t+=s[i];
            long long n=stoll(t);
            if(n>9999999999) break;
            ans=ans or solve(s,i+1,n);
        }
        return ans;
    }
};
