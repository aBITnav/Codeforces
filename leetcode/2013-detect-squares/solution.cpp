class DetectSquares {
public:
    map<pair<int,int>,int> m;
    DetectSquares() {
        
    }
    
    void add(vector<int> point) {
        m[{point[0],point[1]}]++;
    }
    
    int count(vector<int> point) {
        int x2=point[0];
        int y2=point[1];
        int ans=0;
        for(auto i:m){
            int x1=i.first.first;
            int y1=i.first.second;
            if(x1==x2 or y1==y2 or abs(x1-x2)!=abs(y1-y2)) continue;
            ans+=m[{x1,y2}]*m[{x2,y1}]*m[{x1,y1}];
        }
        return ans;
    }
};
