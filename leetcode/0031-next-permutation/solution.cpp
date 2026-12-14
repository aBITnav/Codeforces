class Solution {
public:
    void nextPermutation(vector<int>& a) {
        int n=a.size(),i;
        if (n==0) return;
        for(i=n-2;i>=0;i--){
            if(a[i]<a[i+1]) break;
        }
        if(i==-1) {
            sort(a.begin(),a.end());
            return;
        }
        int p=a[i],ind=i,mn=1e9,mi;
        //cout<<p<<" ";
        for(i=ind+1;i<n;i++) if(a[i]>p and a[i]-p<mn) mn=a[i]-p,mi=i;
        swap(a[mi],a[ind]);
        sort(a.begin()+ind+1,a.end());
        
        //a[n-1]=p;
        
    }
};
