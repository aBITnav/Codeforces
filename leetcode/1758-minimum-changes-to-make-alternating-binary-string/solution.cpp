class Solution {
public:
    int dif(string s,string t){
        int c=0;
        for(int i=0;i<s.size();i++) if(s[i]!=t[i]) c++;
        return c;
    }
    int minOperations(string s) {
        string t1(s.size(),'0'),t2(s.size(),'1');
        for(int i=0;i<s.size();i++){
            if(i%2) t1[i]='1',t2[i]='0';
        }
        return min(dif(s,t1),dif(s,t2));
    }
};
