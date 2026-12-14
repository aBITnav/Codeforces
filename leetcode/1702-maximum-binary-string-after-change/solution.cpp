class Solution {
public:
    string maximumBinaryString(string b) {
        int n=b.size(),c=0;
        int i=0;
        while(i<n and b[i]=='1') i++;
        if(i==n) return b;
        for(int j=i;j<n;j++) if(b[j]=='1') c++;
        string ans(n,'1');
        ans[n-c-1]='0';
        return ans;
    }
};
