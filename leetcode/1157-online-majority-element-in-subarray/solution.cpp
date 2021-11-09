class MajorityChecker {
    unordered_map<int,vector<int>> ind;
    vector<int> arr;
    public:
    MajorityChecker(vector<int>& arr) {
        this->arr=arr;
        for(int i=0;i<arr.size();i++){
            ind[arr[i]].push_back(i);
        }
    }
    
    int query(int l, int r, int threshold) {
        int n=r-l+1;
        for(int i=0;i<20;i++){
            int x=rand()%n+l;
            int major=arr[x];
            auto L=lower_bound(ind[major].begin(),ind[major].end(),l);
            auto R=upper_bound(ind[major].begin(),ind[major].end(),r);
            if(R-L>=threshold) return major;
        }
        return -1;
    }
};

/**
 * Your MajorityChecker object will be instantiated and called as such:
 * MajorityChecker* obj = new MajorityChecker(arr);
 * int param_1 = obj->query(left,right,threshold);
 */
