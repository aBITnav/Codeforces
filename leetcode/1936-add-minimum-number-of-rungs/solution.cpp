class Solution {
public:
    int addRungs(vector<int>& rugs, int dist) {
        int p=0,ans=0;
        for(int i:rugs){
            ans+=(i-p+dist-1)/dist - 1;
            p=i;
        }
        return ans;
    }
};
