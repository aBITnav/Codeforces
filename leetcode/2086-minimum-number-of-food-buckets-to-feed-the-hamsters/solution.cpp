class Solution {
public:
    int minimumBuckets(string street) {
        int c=0,n=street.size();
        for(int i=0;i<n;i++) if(street[i]=='H'){
            if(i<n-1 and street[i+1]=='B') continue;
            if(i>0 and street[i-1]=='B') continue;
            if(i<n-1 and street[i+1]=='.') street[i+1]='B',c++;
            else if(i>0 and street[i-1]=='.') street[i-1]='B',c++;
            else return -1;
        }
        return c;
    }
};
