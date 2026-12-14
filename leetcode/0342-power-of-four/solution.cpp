class Solution {
public:
    bool isPowerOfFour(int num) {
        if(num<1) return 0;
        while(num%4==0){
            num/=4;
        }
        return num==1;
    }
};
