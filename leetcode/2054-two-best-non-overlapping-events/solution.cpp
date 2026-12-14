class Solution {
public:
    int maxTwoEvents(vector<vector<int>>& events) {
        sort(events.begin(),events.end());
        int n=events.size();
        int res=0;
        vector<int> mxr(n+1,0);
        for(int i=n-1;i>=0;i--){
            mxr[i]=max(mxr[i+1],events[i][2]);
        }
        for(int i=0;i<n;i++){
            res=max(res,events[i][2]);
            vector<int> temp={events[i][1]+1,0,0};
            int j=lower_bound(events.begin(),events.end(),temp)-events.begin();
            if(j<=i or j>=n) continue;
            res=max(res,events[i][2]+mxr[j]);
        }
        return res;
    }
};
