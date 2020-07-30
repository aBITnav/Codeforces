class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        string s="";
        while(n>0){
            s+='0'+(n%2);
            n/=2;
        }
        while(s.size()!=32) s+='0';
        reverse(s.begin(),s.end());
        unsigned int a=0,b=1;
        for(char i:s){
            a+=b*(i-'0');
            b*=2;
        }
        return a;
        
        
    }
};
