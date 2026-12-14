class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        set<pair<int,int>> q;
        long long t=0,n=tasks.size(),i=1;
        vector<pair<int,pair<int,int>>> v;//({en,{pro,ind}})
        for(int i=0;i<n;i++){
            v.push_back({tasks[i][0],{tasks[i][1],i}});
        }
        sort(v.begin(),v.end());
        vector<int> ans;
        q.insert({v[0].second.first,v[0].second.second});
        while(!q.empty()){
            long long pro=q.begin()->first;
            int id=q.begin()->second;
            q.erase(q.begin());
            ans.push_back(id);
            t=max(t,(long long)tasks[id][0])+pro;
            while(i<n and t>=v[i].first) {
                q.insert({v[i].second.first,v[i].second.second});
                i++;
            }
            if(q.empty() and i!=n)  
                q.insert({v[i].second.first,v[i].second.second}),i++;
        }
        return ans;
    }
};
