#define rep(i,k,n) 	for(int i=k;k<n?i<n:i>n;k<n?i+=1:i-=1)
class Solution {
public:
    int minCost(vector<int>& s, vector<int>& h, vector<int>& rowCosts, vector<int>& colCosts) {
        int ans=0;
        int x=s[1],y=h[1];
        if(y>x) for(int i=x+1;i<=y;i++) ans+=colCosts[i];
        else if(y<=x) for(int i=x-1;i>=y;i--) ans+=colCosts[i];
        x=s[0],y=h[0];
        if(y>x) for(int i=x+1;i<=y;i++) ans+=rowCosts[i];
        else if(y<=x) for(int i=x-1;i>=y;i--) ans+=rowCosts[i];
//         rep(i,s[1],h[1]+1) ans+=colCosts[i+1];
//         rep(i,s[0],h[0]+1) ans+=rowCosts[i+1];
        return ans;
    }
};
