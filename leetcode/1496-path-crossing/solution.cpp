class Solution {
public:
    bool isPathCrossing(string p) {
        int x=0,y=0;
        set<pair<int,int>> s;
        s.insert({x,y});
        bool ans=false;
        for(char i:p){
            if(i=='N') y++;
            if(i=='S') y--;
            if(i=='E') x++;
            if(i=='W') x--;
            if(s.find({x,y})!=s.end()) ans=true;
            s.insert({x,y});
        }
        return ans;
    }
};
