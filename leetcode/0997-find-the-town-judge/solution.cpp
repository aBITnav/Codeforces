class Solution {
public:
    int findJudge(int N, vector<vector<int>>& trust) {
        int out[10001]={},in[10001]={};
        for(auto i:trust){
            out[i[0]]++;
            in[i[1]]++;
        }
        for(int i=1;i<=N;i++)
            if(!out[i] and in[i]==N-1) return i;
        return -1;
    }
};
