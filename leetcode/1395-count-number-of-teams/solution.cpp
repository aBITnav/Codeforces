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
    int numTeams(vector<int>& rating) {
        int n=rating.size(),N=1e5+5,ans=0;
        vector<int> sl(n),gl(n);
        Bit bitL(N),bitR(N);
        for(int i=0;i<n;i++){
            sl[i]=bitL.query(rating[i]-1);
            bitL.update(rating[i],1);
            gl[i]=i+1-bitL.query(rating[i]);
        }
        for(int i=n-1;i>=0;i--){
            int sr=bitR.query(rating[i]-1);
            bitR.update(rating[i],1);
            int gr=n-i-bitR.query(rating[i]);
            ans+=sl[i]*gr+gl[i]*sr;
        }
        return ans;
    }
};
