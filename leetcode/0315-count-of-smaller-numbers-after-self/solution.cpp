class Bit{
    int n;
    vector<int> a;
    public:
    Bit(int n){
        this->n=n;
        a.resize(n);
    }
    void update(int i,int val){
        for(;i<n;i+= i&-i)    a[i]+=val;
    }
    int query(int i){
        int val=0;
        for(;i>0;i-= i&-i)    val+=a[i];
        return val;
    }
};

class Solution {
public:
    vector<int> countSmaller(vector<int>& nums) {
        int N=2e4,n=nums.size();
        Bit bit(1e5);
        vector<int> res(n);
        for(int i=n-1;i>=0;i--){
            int a=nums[i]+N;
            res[i]=bit.query(a-1);
            bit.update(a,1);
        }
        return res;
    }
};
