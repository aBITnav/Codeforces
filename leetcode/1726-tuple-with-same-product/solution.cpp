class Solution {
public:
    int tupleSameProduct(vector<int>& a) {
        vector<int> v;
        int n=a.size(),ans=0;
        for(int i=0;i<n;i++)
            for(int j=i+1;j<n;j++){
                v.push_back(a[i]*a[j]);
            }
        map<int,int> m;
        for(int i:v){
            ans+=m[i];
            m[i]++;
        }
        return 8*ans;
    }
};
