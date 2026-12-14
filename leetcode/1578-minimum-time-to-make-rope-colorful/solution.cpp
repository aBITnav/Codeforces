class Solution {
public:
    int minCost(string s, vector<int>& cost) {
        s="#"+s;
        int ans=0;
        for(int i=1;i<s.size();i++){
            if(s[i]==s[i-1]){
                int mx=cost[i-2];
                int sum=cost[i-2];
                while(s[i]==s[i-1]){
                    sum+=cost[i-1];
                    mx=max(mx,cost[i-1]);
                    i++;
                }
                ans+=(sum-mx);
                i--;   
            }
        }
        return ans;
    }
};
