class Solution {
public:
    int maxNonOverlapping(vector<int>& nums, int k) {
        int n=nums.size(),p=-1,ans=0;
        vector<int> pre(n+1);
        for(int i=0;i<n;i++) pre[i+1]=pre[i]+nums[i];
        map<int,int> m;
        for(int i=0;i<=n;i++){
            if(m.find(pre[i]-k)!=m.end() and m[pre[i]-k]>=p){
                p=i;
                cout<<i<<" ";
                ans++;
            }
            m[pre[i]]=i;
        } 
        cout<<"\n";
        return ans;
        
    }
};
