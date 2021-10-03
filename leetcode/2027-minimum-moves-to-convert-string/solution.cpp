class Solution {
public:
    int minimumMoves(string s) {
        s=s+"##";
        int ans=0;
        for(int i=0;i<s.size()-2;i++){
            if(s[i]=='X') {
                ans++;
                s[i]=s[i+1]=s[i+2]='O';
            }
        }
        return ans;
    }
};
