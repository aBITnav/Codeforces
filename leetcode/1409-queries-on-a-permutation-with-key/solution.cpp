class Bit{
    int n;
    vector<int> a;
    public:
    Bit(int n){
        this->n=n;
        a.resize(n,0);
    }
    void update(int i,int val){
        for(;i<n;i+= i&-i) a[i]+=val;
    }
    int query(int i){
        int val=0;
        for(;i>0;i-= i&-i) val+=a[i];
        return val;
    }
};
class Solution {
public:
    vector<int> processQueries(vector<int>& queries, int m) {
        Bit bit(2*m+2);
        int ind[m+1];
        for(int i=1;i<=m;i++){
            ind[i]=m+i;
            bit.update(ind[i],1);
        }
        vector<int> res;
        for(int i=0;i<queries.size();i++){
            res.push_back(bit.query(ind[queries[i]])-1);
            bit.update(ind[queries[i]],-1);
            ind[queries[i]]=m-i;
            bit.update(ind[queries[i]],1);
        }
        return res;
    }
};
