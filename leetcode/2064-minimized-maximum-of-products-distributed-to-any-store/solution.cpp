class Solution {
public:
    bool possible(int m,int n,vector<int> q){
        for(int i=0;i<n;i++){
            if(q.empty()) return 1;
            int x=q.back();
            q.pop_back();
            x-=m;
            if(x>0) q.push_back(x);
        }
        return q.empty();
    }
    int minimizedMaximum(int n, vector<int>& q) {
        int l=0,r=1e5+100,m;
        // queue<int> q;
        // for(int i:quantities) q.push(i);
        // //(quantities.begin(),quantities.end());
        while(l<=r){
            m=(l+r)/2;
            if(possible(m,n,q)) r=m-1;
            else l=m+1;
        }
        return l;
    }
};
