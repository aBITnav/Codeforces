class Solution {
public:
    const int M=1e9+7;
    long long mm(long long x,long long y){x%=M,y%=M;return (x*y)%M;}//Modular Multiply
    long long po(long long x,long long y){ if(!y)return 1;int a=po(x,y/2)%M;if(y%2)return mm(a,mm(a,x));return mm(a,a);}//(x**y)%M

    int countGoodNumbers(long long n) {
        long long ans=mm(po(5,(n+1)/2),po(4,n/2));
        return ans;
    }
};
