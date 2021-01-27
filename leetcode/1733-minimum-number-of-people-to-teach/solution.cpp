class Solution {
public:
    int minimumTeachings(int n, vector<vector<int>>& languages, vector<vector<int>>& friends) {
        set<int> lan[n+1];
        int c=1,mn=1e9,s;
        for(auto i:languages){
            for(auto j:i) lan[j].insert(c);
            c++;
        }
        vector<vector<int>> frnd;
        for(auto i:friends){
            int j=1;
            for(;j<=n;j++) if(lan[j].count(i[0]) and lan[j].count(i[1])) break;
            if(j>n) frnd.push_back(i);
        }
        for(int j=1;j<=n;j++){
            s=0;
            set<int> l=lan[j];
            for(auto i:frnd) {
                if(!l.count(i[0])) l.insert(i[0]),s++;
                if(!l.count(i[1])) l.insert(i[1]),s++;
            }
            mn=min(mn,s);
        }
        return mn;        
    }
};
