class Solution {
public:
    vector<int> maximumBeauty(vector<vector<int>>& items, vector<int>& queries) {
        sort(items.begin(),items.end());
        vector<int> res;
        int n=items.size();
        vector<int> mx(n+2);
        for(int i=0;i<n;i++)
            mx[i+1]=max(mx[i],items[i][1]);
        mx[n+1]=mx[n];
        for(int q:queries){
            vector<int> temp={q+1,0};
            int i=lower_bound(items.begin(),items.end(),temp)-items.begin();
            res.push_back(mx[i]);
        }
        return res;
    }
};
