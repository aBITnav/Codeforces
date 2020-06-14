class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        map<int,int> f;
        for(int i:arr) f[i]++;
        vector<int> v;
        for(auto i:f) v.push_back(i.second);
        sort(v.begin(),v.end());
        int i,s=0,n=v.size();
        for(i=0;i<n;i++){
            s=s+v[i];
            if(k<s) break;
        }
        return n-i;
    }
};
