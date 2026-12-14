class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        set<int> s;
        if(nums.size()==0) return 0;
        for(int i:nums) s.insert(i);
        vector<int> a(s.begin(),s.end());
        int mx=0,n=a.size(),c=1;
        for(int i=1;i<n;i++){
            //cout<<a[i]<<" ";
            if(a[i]==a[i-1]+1) c++;
            else c=1;
            mx=max(mx,c);
        }
        mx=max(mx,c);
        return mx;
    }
};
