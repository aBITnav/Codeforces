class Solution {
public:
    static bool comp(pair<int,int> l,pair<int,int> r){
        if(l.first==r.first) return l.second<r.second;
        return l.first>r.first;
    }
    vector<vector<int>> reconstructQueue(vector<vector<int>>& pe) {
        int n=pe.size();
        vector<pair<int,int> > v(n);
        for(int i=0;i<n;i++){
            v[i].first=pe[i][0];
            v[i].second=pe[i][1];
        }
        sort(v.begin(),v.end(),comp);
        for(int i=0;i<n;i++){
            pair<int,int> curr=v[i];
            for(int j=i-1;j>=curr.second;j--){
                v[j+1]=v[j];              
            }
            v[curr.second]=curr;
        }
        vector<vector<int>> ans(n);
        for(int i=0;i<n;i++){
            ans[i].push_back(v[i].first);
            ans[i].push_back(v[i].second);
        }
        
        return ans;
        
    }
};
