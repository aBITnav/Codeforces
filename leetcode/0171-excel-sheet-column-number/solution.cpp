class Solution {
public:
    int titleToNumber(string s) {
        int n=0;
        for(char i:s)
            n=n*26+(i-'A'+1);
        return n;
    }
};
