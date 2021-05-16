class FindSumPairs {
public:
    vector<int> a,b;
    unordered_map<int,int> f;
    FindSumPairs(vector<int>& nums1, vector<int>& nums2) {
        a=nums1;
        b=nums2;
        for(int i:b) f[i]++;
    }
    
    void add(int index, int val) {
        f[b[index]]--;
        b[index]+=val;
        f[b[index]]++;
    }
    
    int count(int tot) {
        int ans=0;
        for(int i:a) ans+=f[tot-i];
        return ans;
    }
};

/**
 * Your FindSumPairs object will be instantiated and called as such:
 * FindSumPairs* obj = new FindSumPairs(nums1, nums2);
 * obj->add(index,val);
 * int param_2 = obj->count(tot);
 */
