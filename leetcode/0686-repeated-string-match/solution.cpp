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
    bool strStr(string haystack, string needle) {
        string search=needle+"#"+haystack;
        vector<int> pi=kmp(search);
        int n=needle.size();
        for(int i=n;i<search.size();i++){
            if(pi[i]==n) return 1;
        }
        return 0;
    }
    
    int repeatedStringMatch(string a, string b) {
        string s;
        int c=0;
        while(s.size()<b.size()) {
            c++;
            s+=a;
        }
        if(strStr(s,b)) return c;
        c++;
        s+=a;
        if(strStr(s,b)) return c;
        return -1;
        
    }
};
