class Solution {
public:
    string convertToTitle(int n) {
        string ans="";
        char c;
        while(n>0){
            if(n%26==0){
                c='Z';
                n--;
            }
                
            else 
                c='A'+(n%26-1);
            ans=c+ans;
            n/=26;
        }
        return ans;
    }
};
