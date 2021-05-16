class Solution {
public:
    int dis(string& s, string& t){
        int c=0,z=0,o=0;
        for(int i=0;i<s.size();i++) if(s[i]!=t[i]) {
            if(t[i]=='0') z++;
            else o++;
        }
        if(z!=o) return 1e9;
        return z;
    }
    int minSwaps(string s) {
        int z=0,o=0,n=s.size();
        for(char i:s) if(i=='0') z++;else o++;
        if(abs(z-o)>1) return -1;
        string x,y;
        for(int i=0;i<n;i++){
            if(i%2) x+='0',y+='1';
            else x+='1',y+='0';
        }
        
        int d=min(dis(s,x),dis(s,y));
        return d;
    }
};
