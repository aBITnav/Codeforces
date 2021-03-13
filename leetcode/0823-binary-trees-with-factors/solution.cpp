class Solution {
public:
    int M=1e9+7;
    int mm(int a,int b){
        long long x=a%M,y=b%M;
        x=(x*y)%M;
        return x;
    }
    int numFactoredBinaryTrees(vector<int>& arr) {
        int n=arr.size(),ans=0;;
        vector<int> v(n,1);
        sort(arr.begin(),arr.end());
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(arr[i]%arr[j]==0){
                    int k=lower_bound(arr.begin(),arr.end(),arr[i]/arr[j])-arr.begin();
                    if(arr[k]==arr[i]/arr[j]) v[i]=(v[i]+mm(v[j],v[k]))%M;
                }
            }
            ans=(ans+v[i])%M;
        }
        return ans;
    }
};
