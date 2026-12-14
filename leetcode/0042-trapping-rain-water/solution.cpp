class Solution {
public:
    int trap(vector<int>& height) {
        int ans=0,mx=0,n=height.size();
        vector<int> r(n+1);
        for(int i=n-1;i>=0;i--) r[i]=max(height[i],r[i+1]);
        for(int i=0;i<n;i++){
            ans+=max(0,min(mx,r[i+1])-height[i]);
            mx=max(mx,height[i]);
        }
        return ans;
    }
};
