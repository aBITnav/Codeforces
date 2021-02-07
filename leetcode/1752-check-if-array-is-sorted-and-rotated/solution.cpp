class Solution {
public:
    
    bool st(vector<int> a,int s,int e){
        for(int i=s+1;i<e;i++) if(a[i]<a[i-1]) return false;
        return true;
    }
    bool check(vector<int>& nums) {
        int n=nums.size();
        vector<int> a(2*n,0);
        for(int i=0;i<2*n;i++) a[i]=nums[i%n];
        for(int i=0;i<n;i++){
            if(st(a,i,i+n)) return true;
        }
        return false;
    }
};
