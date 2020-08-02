class Solution {
public:
    int getSum(int a, int b) {
        if(!b) return a;
        //if(!a) return b;
        return getSum(a^b,(unsigned)(a&b)*2);
    }
};
