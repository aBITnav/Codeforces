class Solution {
public:
    vector<int> constructArray(int n, int k) {
        int l=1,r=n;
        vector<int> v;
        while(l<r) v.push_back(l++),v.push_back(r--);
        if(l==r) v.push_back(l);
        sort(v.begin()+k,v.end());
        if(k%2==0) reverse(v.begin()+k,v.end());
        return v;
    }
};
