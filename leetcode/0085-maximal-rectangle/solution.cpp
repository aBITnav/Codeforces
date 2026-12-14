class Solution {
public:
    int solve(vector<int>& h) {
        int n=h.size(),mx=0;
        if(!n) return 0;
        int nsl[n],nsr[n];
        stack<int> s,s1;
        for(int i=0;i<n;i++){
            while(!s.empty() and h[s.top()]>=h[i]) s.pop();
            nsl[i]=((s.empty())?-1:s.top());
            s.push(i);
        }
        for(int i=n-1;i>=0;i--){
            while(!s1.empty() and h[s1.top()]>=h[i]) s1.pop();
            nsr[i]=((s1.empty())?n:s1.top());
            s1.push(i);
        }
        for(int i=0;i<n;i++)
            mx=max(mx,h[i]*(nsr[i]-nsl[i]-1)); 
        return mx;
    }
    int maximalRectangle(vector<vector<char>>& matrix) {
        int m=matrix.size(),mx=0;
        if(m==0) return 0;
        int n=matrix[0].size();
        vector<int> h(n);
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(matrix[i][j]=='0') h[j]=0;
                else h[j]++;
            }
            mx=max(mx,solve(h));
        }
        return mx;
    }
};
