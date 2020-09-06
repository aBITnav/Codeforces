class Solution {
public:
    string modifyString(string s) {
        int n=s.size();
        for(int i=1;i<n-1;i++){
            if(s[i]=='?'){
                char c='a';
            while(s[i-1]==c or s[i+1]==c) c++;
            s[i]=c;
            }
        }
        if(s[0]=='?') {
            char c='a';
            if(s.size()==1) return "a";
            while(s[1]==c) c++;
            s[0]=c;
        }
        if(s[n-1]=='?'){
            char c='a';
            if(s.size()==1) return "a";
            while(s[n-2]==c) c++;
            s[n-1]=c;
        }
        return s;
        
    }
};
