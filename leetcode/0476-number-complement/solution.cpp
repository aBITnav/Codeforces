class Solution {
public:
    int findComplement(int n) {
        string s="";
        while(n){
            s=(n%2?"0":"1")+s;
            n/=2;
        }
        n=0;
        for(char i:s){
            n=n*2+(i-'0');
        }
        return n;
    }
};
