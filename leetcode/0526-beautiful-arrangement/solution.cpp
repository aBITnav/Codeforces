class Solution {
public:
    int solve(int mask,int n,int i){
        if(mask+1==(1<<n)) return 1;
        int ans=0;
        for(int j=0;j<n;j++){
            if(mask&(1<<j)) continue;
            if((i+1)%(j+1) and ((j+1)%(i+1))) continue;
            ans+=solve(mask|(1<<j),n,i+1);
        }
        return ans;
    }
    int countArrangement(int n) {
        return solve(0,n,0);
    }
};
