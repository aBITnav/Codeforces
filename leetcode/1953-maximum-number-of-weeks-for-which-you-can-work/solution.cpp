class Solution {
public:
    long long numberOfWeeks(vector<int>& milestones) {
        long long mx=0,s=0,sr=0,ans=0;
        for(long long i:milestones){
            mx=max(mx,i);
            s+=i;
        }
        sr=s-mx;
        if(mx>sr+1){
            ans = 2*sr+1;
        }
        else{
            ans = s;
        }
        return ans;
    }
};
