class Solution {
public:
    int numberOfBeams(vector<string>& bank) {
        int p=0,ans=0,m=bank.size(),n=bank[0].size();
        for(int i=0;i<m;i++){
            int c=0;
            for(int j=0;j<n;j++) c+=(bank[i][j]=='1');
            if(!c) continue;
            ans+=c*p;
            p=c;
        }
        return ans;
    }
};
