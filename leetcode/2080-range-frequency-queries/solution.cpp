class RangeFreqQuery {
    map<int,vector<int>> m;
public:
    RangeFreqQuery(vector<int>& arr) {
        for(int i=0;i<arr.size();i++) m[arr[i]].push_back(i);
    }
    
    int query(int left, int right, int value) {
        auto r=upper_bound(m[value].begin(),m[value].end(),right);
        auto l=lower_bound(m[value].begin(),m[value].end(),left);
        return r-l;
    }
};

/**
 * Your RangeFreqQuery object will be instantiated and called as such:
 * RangeFreqQuery* obj = new RangeFreqQuery(arr);
 * int param_1 = obj->query(left,right,value);
 */
