bool comp(vector<int>& a,vector<int>& b){
    if(a[1]==b[1]) return a[0]<b[0];
    return a[1]<b[1];
}
class Solution {
public:
    vector<int> closestRoom(vector<vector<int>>& rooms, vector<vector<int>>& q) {
        map<vector<int>,vector<int>> ind;
        set<pair<int,int>> del;
        set<pair<int,int>> r;
        int n=q.size();
        vector<int> ans(n,-1);
        for(int i=0;i<n;i++) ind[q[i]].push_back(i);
        for(auto i:rooms){
            del.insert({i[1],i[0]});
            r.insert({i[0],i[1]});
        }
        sort(q.begin(),q.end(),comp);
        for(auto i:q){
            while((del.begin()->first)<i[1] and !del.empty() and !r.empty()) {
                r.erase({del.begin()->second,del.begin()->first});
                del.erase(del.begin());
            }
            if(r.empty()){
                ans[ind[i].back()]=-1;
                ind[i].pop_back();
                continue;
            }
            int d1=1e9,d2=1e9;
            auto p=r.upper_bound({i[0],-1});
            if(p!=r.end()) d2=abs(p->first-i[0]);
            if(p!=r.begin()){
                auto pr=prev(p);
                d1=abs(i[0]-(pr->first));
                if(d1<=d2) {
                    ans[ind[i].back()]=pr->first;
                    ind[i].pop_back();
                    continue;
                }
            }
            if(p!=r.end()) ans[ind[i].back()]=p->first;
                ind[i].pop_back();
        }
        return ans;
    }
};
