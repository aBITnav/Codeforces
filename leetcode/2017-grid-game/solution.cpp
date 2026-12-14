#define ll long long
class Solution {
public:
    long long gridGame(vector<vector<int>>& grid) {
        ll n=grid[0].size();
        vector<ll> ru(n+1),rd(n+1);
        ll lu=0,ld=0,mn=0,mx=1e18;
        for(int i=n-1;i>=0;i--){
            ru[i]=ru[i+1]+grid[0][i];
            rd[i]=rd[i+1]+grid[1][i];
        }
        for(int i=0;i<n;i++){
            lu+=grid[0][i];
            mn=max(mn,lu+rd[i]);
        }
        //cout<<mn<<" ";
        lu=0;
        
        for(int i=0;i<n;i++){
            // lu+=grid[0][i];
            // if(lu+rd[i]==mn){
            //     cout<<i<<" ";
                mx=min(mx,max(ld,ru[i+1]));
                       //{mx,ld,ru[i+1]});
            // }
            ld+=grid[1][i];
        }
        //cout<<endl;
        return mx;
    }
};
