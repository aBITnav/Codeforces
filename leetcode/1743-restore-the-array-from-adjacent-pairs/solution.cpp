class Solution {
public:
    vector<int> restoreArray(vector<vector<int>>& adj) {
        map<int,vector<int>> m;;
        for(vector<int> i:adj){
            m[i[0]].push_back(i[1]);
            m[i[1]].push_back(i[0]);
        }
        int p,c;
        for(auto i:m){
            if(i.second.size()==1) {
                p=i.first;
                break;
            }
        }
        vector<int> ans;
        ans.push_back(p);
        c=m[p][0];
        while(m[c].size()!=1){
            ans.push_back(c);
            if(m[c][0]!=p){
                p=c;
                c=m[c][0];
            }
            else{
                p=c;
                c=m[c][1];
            }
        }
        ans.push_back(c);
        return ans;
    }
};
