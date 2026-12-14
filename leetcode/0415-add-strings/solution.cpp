class Solution {
public:
    string addStrings(string num1, string num2) {
        int i=num1.size()-1,j=num2.size()-1;
        string s;
        int c=0;
        while(i>=0 or j>=0){
            if(i>=0) c+=num1[i--]-'0';
            if(j>=0) c+=num2[j--]-'0';
            s+=c%10+'0';
            c/=10;
        }
        if(c)   s+=c+'0';
        reverse(s.begin(),s.end());
        return s;
        
    }
};
