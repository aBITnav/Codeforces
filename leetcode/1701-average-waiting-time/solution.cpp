class Solution {
public:
    double averageWaitingTime(vector<vector<int>>& c) {
        int at=0,st=0,ft=0,n=c.size();
        double wt=0;
        for(auto i:c){
            at=i[0];
            st=max(at,ft);
            ft=st+i[1];
            wt+=(ft-at);
        }
        return wt/n;
    }
};
