class Solution {
public:
    int count(int n){
        if(n==1) return 0;
        if(n%2) return (n-1)/2+count((n-1)/2+1);
        else return n/2+count(n/2);
    }
    int numberOfMatches(int n) {
        return count(n);
    }
};
