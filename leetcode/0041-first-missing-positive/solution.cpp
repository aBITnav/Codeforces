class Solution {
public:
    int firstMissingPositive(vector<int>& A) {
        bool a[A.size()+1]={};
        for(int i:A) if(i>0 and i<=A.size()) a[i-1]=true;
        for(int i=0;i<=A.size();i++) if(!a[i]) return i+1;
        return 0;
    }
};
