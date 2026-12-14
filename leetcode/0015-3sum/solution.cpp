class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& a) {
        vector<vector<int> > s;
        int n=a.size(),l,r;
        sort(a.begin(),a.end());
        for(int i=0;i<n;i++){
            if(i and a[i]==a[i-1]) continue;
            l=i+1,r=n-1;
            while(l<r){
                int sum=a[i]+a[l]+a[r];
                if(sum==0) {
                    s.push_back({a[i],a[l],a[r]});
                    int k=l;
                    while(l<r and a[k]==a[l]) l++;
                    k=r;
                    while(l<r and a[k]==a[r]) r--;
                }
                else if(sum>0) r--;
                else l++;
            }
        }
        return s;
    }
};
