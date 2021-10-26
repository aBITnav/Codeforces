class Solution {
public:
    bool judgeSquareSum(int c) {
        for(unsigned a=0;a*a<=c;a++){
            unsigned b=sqrt(c-a*a);
            if(a*a+b*b==c) return true;
        }
        return false;
    }
};
