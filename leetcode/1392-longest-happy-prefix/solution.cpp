class Solution {
public:
    vector<int> kmp(string& s){
        int  n=s.size();
        vector<int> pi(n);
        for(int i=1;i<n;i++){
            int j=pi[i-1];
            while(j>0 and s[i]!=s[j]) j=pi[j-1];
            if(s[i]==s[j]) j++;
            pi[i]=j;
        }
        return pi;
    }
    string longestPrefix(string s) {
        vector<int> pi=kmp(s);
        int mx=0;
        for(int i:pi) mx=max(mx,i);
        return s.substr(0,pi.back());
    }
};
