class Solution {
public:
    const long long M=1e9+7;
    long long mm(long long x,long long y){
        x%=M,y%=M;
        return (x*y)%M;
    }
    long long po(long long x,long long y){ 
        if(!y)  return 1;
        int a=po(x,y/2)%M;
        if(y%2)
            return mm(a,mm(a,x));
        return mm(a,a);
    }
    int minNonZeroProduct(int p) {
        long long e=1;
        long long s=(e<<(p));
        long long l=(s-1);
        long long x=((s-2)/2);
        long long x2=(s-2);
        long long ans=mm(l,po(x2,x));
        return ans;
        
    }
};

/*
Input:
31
Output:
444453535
Expected:
138191773
*/
