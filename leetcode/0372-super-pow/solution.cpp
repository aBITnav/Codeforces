class Solution {
public:
    int M=1337;
    int mm(int a,int b){
        a%=M;
        b%=M;
        return (a*b)%M;
    }
    int po(int a,int b){
        int ans=1;
        for(int i=0;i<b;i++) ans=mm(ans,a);
        return ans;
    }
    int pow(vector<int>& b,int a,int i){
        if(i<0) return 1;
        int ans=pow(b,a,i-1);
        return mm(po(ans,10),po(a,b[i]));
    }
    int superPow(int a, vector<int>& b) {
        return pow(b,a,b.size()-1);
    }
};
