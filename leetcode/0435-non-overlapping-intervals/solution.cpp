class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        int end=INT_MIN,ans=0;
        for(auto i:intervals) 
            if(i[0]<end){
                ans++;
                end=min(end,i[1]);
            } else end=i[1];
        return ans;
    }
};
