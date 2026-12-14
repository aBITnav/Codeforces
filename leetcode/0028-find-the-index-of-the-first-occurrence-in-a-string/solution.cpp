class Solution {
public:
    vector<int> kmp(string& s){
        int n=s.size();
        vector<int> pi(n);
        for(int i=1;i<n;i++){
            int j=pi[i-1];
            while(j>0 and s[i]!=s[j]) j=pi[j-1];
            if(s[i]==s[j]) j++;
            pi[i]=j;
        }
        return pi;
    }
    int strStr(string haystack, string needle) {
        string search=needle+"#"+haystack;
        vector<int> pi=kmp(search);
        int n=needle.size();
        for(int i=n;i<search.size();i++){
            if(pi[i]==n) return i-2*n;
        }
        return -1;
    }
};
