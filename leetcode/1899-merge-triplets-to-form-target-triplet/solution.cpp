class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& t, vector<int>& target) {
        int f=0;
        for(auto i:t)
            if(target[0]==i[0] and target[1]>=i[1] and target[2]>=i[2]){
                f=1;
                break;
        }
        if(!f) return false;
        f=0;
        for(auto i:t)
            if(target[1]==i[1] and target[0]>=i[0] and target[2]>=i[2]){
                f=1;
                break;
        }
        if(!f) return false;
        f=0;
        for(auto i:t)
            if(target[2]==i[2] and target[1]>=i[1] and target[0]>=i[0]){
                f=1;
                break;
        }
        if(!f) return false;
        return true;
    }
};
