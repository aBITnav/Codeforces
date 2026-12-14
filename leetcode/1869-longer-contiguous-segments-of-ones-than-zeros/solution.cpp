class Solution {
public:
    bool checkZeroOnes(string s) {
        int c0=0,c1=0,mx0=0,mx1=0;
        for(char i:s) {
            if(i=='0') {
                c0++;
                mx1=max(mx1,c1);
                c1=0;
            }else{
                c1++;
                mx0=max(mx0,c0);
                c0=0;
            }
        }
        mx1=max(mx1,c1);
        mx0=max(mx0,c0);
        //cout<<mx0<<" "<<mx1<<endl;
        return mx1>mx0;
    }
};
