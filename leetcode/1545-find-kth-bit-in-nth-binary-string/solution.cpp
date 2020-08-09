class Solution {
public:
    char findKthBit(int n, int k) {
        if(n==1 and k==1) return '0';
        int p=(1<<(n-1));
        if(p==k) return '1';
        else if(k>p){
            char ans=findKthBit(n,2*p-k);
            if(ans=='0') return '1';
            else return '0';
        }
        else return findKthBit(n-1,k);
    }
};
