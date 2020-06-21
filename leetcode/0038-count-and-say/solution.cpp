class Solution {
public:
    string countAndSay(int n) {
        string s="1",t;
        while(--n){
            t="";
            for(int i=0;i<s.size();i++){
                int f=0;
                while(i+f<s.size() and s[i]==s[i+f]) f++;
                t+=f+'0';
                t+=s[i];
                i+=f-1;
            }
            s=t;
        }
        return s;
    }
};
