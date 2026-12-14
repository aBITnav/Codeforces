class Solution {
public:
    int dis(vector<int>& p1, vector<int>& p2){
        return (p1[0]-p2[0])*(p1[0]-p2[0])+(p1[1]-p2[1])*(p1[1]-p2[1]);
    }
    bool validSquare(vector<int>& p1, vector<int>& p2, vector<int>& p3, vector<int>& p4) {
        vector<vector<int>> arr={p1,p2,p3,p4};
        map<int,int> m;
        for(int i=0;i<4;i++)
            for(int j=i+1;j<4;j++){
                int d=dis(arr[i],arr[j]);
                m[d]++;
            }
        int l=m.begin()->first;
        int d=m.rbegin()->first;
        return (m[l]==2*m[d] and 2*l==d);
    }
};
