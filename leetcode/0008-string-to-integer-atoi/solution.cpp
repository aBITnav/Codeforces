class Solution {
public:
    int myAtoi(string s) {
        long long n=0;
        int i=0,sin=1,l=s.size();
        while(i<l and s[i]==' ') i++;
        if(i<l and s[i]=='+') i++;
        else if(i<l and s[i]=='-') sin=-1,i++;
        while(i<l and s[i]>='0' and s[i]<='9'){
            n=n*10+s[i]-'0';
            i++;
            if(sin==1 and n>=INT_MAX) return INT_MAX;
            if(sin==-1 and n*sin<=INT_MIN) return INT_MIN;
        }
        return n*sin;
    }
};
