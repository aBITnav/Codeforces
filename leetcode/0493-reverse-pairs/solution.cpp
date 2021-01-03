
class Solution {
public:
    int bit[50002];
    void update(int i,int x){
        for(;i<50002;i+=i&-i) bit[i]+=x;
    }
    int query(int i){
        int s=0;
        for(;i>0;i-=i&-i) s+=bit[i];
        return s;
    }
    int reversePairs(vector<int>& a) {
        vector<int> b(a);
        int n=b.size();
        sort(b.begin(),b.end());
        map<int,int> m;
        for(int i=0;i<n;i++) m[b[i]]=i+1;
        int ans=0;
        for(int j=0;j<n;j++){
            int i=(upper_bound(b.begin(),b.end(),2ll*a[j])-b.begin());
            ans+=j-query(i);
            update(m[a[j]],1);
        }
        return ans;
    }
};
