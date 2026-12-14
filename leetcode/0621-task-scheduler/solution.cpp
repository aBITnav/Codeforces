class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int mx=0,m=tasks.size();
        vector<int> f(26);
        for(char i:tasks)
            mx=max(mx,++f[i-'A']);
        int ans=(mx-1)*(n+1);
        for(int i:f) if(i==mx) ans++;
        return max(ans,m);
    }
};
