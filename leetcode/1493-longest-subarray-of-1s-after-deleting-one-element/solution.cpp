class Solution {
public:
    int longestSubarray(vector<int>& a) {
        a.push_back(0);
        a.insert(a.begin(),0);
        int n=a.size();
        vector<int> l(n),r(n);
        for(int i=1;i<n-1;i++)
            if(a[i]==1) l[i]=l[i-1]+1;
            else l[i]=0; 
        for(int i=n-2;i>0;i--)
            if(a[i]==1) r[i]=r[i+1]+1;
            else r[i]=0;
        int mx=0;
        for(int i=1;i<n-1;i++){
            mx=max(mx,l[i-1]+r[i+1]);
        }
        return mx;
    }
};
