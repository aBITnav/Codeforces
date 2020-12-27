class Solution {
public:
    bool halvesAreAlike(string s) {
        set<char> v={'a', 'e', 'i', 'o', 'u', 'A', 'E', 'I', 'O', 'U'};
        int a=0,b=0,n=s.size();
        for(int i=0;i<n/2;i++) if(v.count(s[i])) b++;
        for(int i=n/2;i<n;i++) if(v.count(s[i])) a++;
        return a==b;
    }
};
