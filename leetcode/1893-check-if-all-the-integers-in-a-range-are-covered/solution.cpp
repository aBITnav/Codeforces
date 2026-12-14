class Solution {
public:
    bool isCovered(vector<vector<int>>& ranges, int left, int right) {
        map<int,int> m;
        for(auto i:ranges){
            for(int j=i[0];j<=i[1];j++) m[j]=1;
        }
        for(int i=left;i<=right;i++){
            if(!m[i]) return false;
        }
        return true;
    }
};
