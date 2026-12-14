class Solution {
public:
    string intToRoman(int n) {
        string R="IVXLCDM",ans="";
        int i=0,d,j;
        while(n){
            d=n%10;
            if(d%5==4)   ans+=R[i+(d+1)/5],ans+=R[i];
            else if(d>=5) {
                for(j=5;j<d;j++) ans+=R[i];
                ans+=R[i+1];
            }
            else for(j=0;j<d;j++) ans+=R[i];
            i+=2;
            n/=10;
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
