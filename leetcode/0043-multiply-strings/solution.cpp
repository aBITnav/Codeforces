class Solution {
public:
    string multiply(string num1, string num2) {
        vector<int> ans(405);
        int c;
        num1="0"+num1;
        num2="0"+num2;
        for(int i=num1.size()-1,k=0;i>=0;i--,k++){
            c=0;
            for(int j=num2.size()-1,l=0;j>=0;j--,l++){
                c+=(num1[i]-'0')*(num2[j]-'0');
                ans[k+l]+=c%10;
                c/=10;
            }
        }
        string s;
        c=0;
        for(int i:ans){
            c+=i;
            s+=c%10+'0';
            c/=10;
        }
        while(s.size()>1 and s.back()=='0') s.pop_back();
        reverse(s.begin(),s.end());
        return s;
        
    }
};
