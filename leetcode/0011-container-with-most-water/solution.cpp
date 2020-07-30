class Solution {
public:
    int maxArea(vector<int>& height) {
        int l=0,r=height.size()-1,ans=0;
        while(l<r){
            int mn=min(height[l],height[r]);
            int water=(r-l)*mn;
            ans=max(ans,water);
            if(mn==height[l]) l++;
            else r--;
        }
        return ans;
    }
};
