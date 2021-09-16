class Solution {
public:
    vector<vector<int>> getSkyline(vector<vector<int>>& b) {
        multiset<int> q;
        q.insert(0);
        multiset<pair<int,int>> order;
        for(auto i:b){
            order.insert({i[0],-i[2]});
            order.insert({i[1],i[2]});
        }
        vector<vector<int>> ans;
        for(auto i:order){
            int x=i.first;
            int y=i.second;
            int mx=*q.rbegin();
            if(y<0){
                if(-y>mx) ans.push_back({x,-y});
                q.insert(-y);
            } else {
                q.erase(q.find(y));
                if(mx>*q.rbegin()) ans.push_back({x,*q.rbegin()});
            }
        }
        return ans;
    }
};
