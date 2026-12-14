class Solution {
public:
    int removeDuplicates(vector<int>& a) {
        int n=a.size();
        if(n==0) return 0;
        int k=1;
        for(int i=1;i<n;i++) {
            if(a[i]!=a[i-1]) a[k++]=a[i];
        }
        return k;
    }
};
