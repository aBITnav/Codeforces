class Seg{
    vector<int> a;
    vector<int> tree;
    public:
    Seg(vector<int>& a){
        int n=a.size();
        this->a=a;
        tree.resize(4*n+1,0);
        build(1,0,n-1);
    }
    void build(int i,int tl,int tr){
        if(tl==tr){
            tree[i]=a[tl];
            return;
        }
        int tm=(tl+tr)/2;
        build(2*i,tl,tm);
        build(2*i+1,tm+1,tr);
        tree[i]=tree[2*i]+tree[2*i+1];
    }
    void update(int i,int tl,int tr,int l,int val){
        if(tl==tr){
            tree[i]=val;
            a[l]=val;
            return;
        }
        int tm=(tl+tr)/2;
        if(l<=tm) update(2*i,tl,tm,l,val);
        else update(2*i+1,tm+1,tr,l,val);
        tree[i]=tree[2*i]+tree[2*i+1];
    }
    int query(int i,int tl,int tr,int l,int r){
        if(l>r) return 0;
        if(tl==l and tr==r) return tree[i];
        int tm=(tl+tr)/2;
        int left=query(2*i,tl,tm,l,min(tm,r));
        int right=query(2*i+1,tm+1,tr,max(tm+1,l),r);
        return left+right;
    }
};


class NumArray {
public:
    Seg *s;
    int n;
    NumArray(vector<int>& nums) {
        s=new Seg(nums);
        n=nums.size();
    }
    
    void update(int index, int val) {
        s->update(1,0,n-1,index,val);
    }
    
    int sumRange(int left, int right) {
        return s->query(1,0,n-1,left,right);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */
