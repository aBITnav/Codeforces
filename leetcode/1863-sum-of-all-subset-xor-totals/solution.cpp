class Solution {
public:
    void solve(vector<int>& a,int &s,int i,int x){
        if(i==a.size()){
            s+=x;
            return;
        }
        solve(a,s,i+1,x);
        solve(a,s,i+1,x^a[i]);
    }
    int subsetXORSum(vector<int>& nums) {
        int s=0;
        solve(nums,s,0,0);
        return s;
    }
};
