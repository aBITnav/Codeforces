class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        int n=points.size(),c=0;
        if(!n) return 0;
        pair<int,int> p[n];
        for(int i=0;i<n;i++)
            p[i]={points[i][0],points[i][1]};
        sort(p,p+n);
        for(int i=0;i<n;i++){
            c++;
            int j=i+1;
            int mn=p[i].second;
             while(j<n and p[j].first<=mn){
                 mn=min(mn,p[j].second);
                 j++;
             }
            i=j-1;
        }
        return c;
    }
};
