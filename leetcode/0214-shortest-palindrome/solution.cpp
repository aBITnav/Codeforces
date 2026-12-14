class Solution {
public:
    int kmp(string s){
        int n=s.size();
        vector<int> pi(n);
        for(int i=1;i<n;i++){
            int j=pi[i-1];
            while(j>0 and s[i]!=s[j]) j=pi[j-1];
            if(s[i]==s[j]) j++;
            pi[i]=j;
        }
        return pi.back();
    }
    string shortestPalindrome(string s) {
        string t=s;
        reverse(t.begin(),t.end());
        t=s+"#"+t;
        int l=kmp(t);
        t=s.substr(l);
        reverse(t.begin(),t.end());
        return t+s;
    }
};
