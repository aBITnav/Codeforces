class Solution {
public:
    int chk(vector<int> &a,int mid,int m,int k){
        int s=0,b=0;
        for(int i:a)
            if(i<=mid) s++;
            else{
                b+=(s/k);
                s=0;
            }
        b+=(s/k);
        return (b>=m);
    }
    int minDays(vector<int>& a, int m, int k) {
        int n=a.size();
        if(n-k*m<0) return -1;
        vector<int> v(n);
        for(int i=0;i<n;i++) v[i]=a[i];
        sort(v.begin(),v.end());
        int l=0,r=v.size()-1,mid=0;
        //chk(a,5,1,2);
       while(l<=r){
            mid=(l+r)/2;
            //cout<<mid<<" ";
            if(chk(a,v[mid],m,k) and(mid==0 or !chk(a,v[mid-1],m,k) )) return v[mid];
            if(chk(a,v[mid],m,k)) r=mid-1;
            else l=mid+1;
        }
        return -1;
    }
};
