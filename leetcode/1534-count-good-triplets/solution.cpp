class Solution {
public:
    int countGoodTriplets(vector<int>& a, int p, int b, int c) {
        int ans=0,n=a.size();
        for(int i=0;i<n;i++)
            for(int j=i+1;j<n;j++)
                for(int k=j+1;k<n;k++)
                    if(abs(a[i]-a[j])<=p and abs(a[j]-a[k])<=b and abs(a[k]-a[i])<=c) ans++;
        return ans;
    }
};
