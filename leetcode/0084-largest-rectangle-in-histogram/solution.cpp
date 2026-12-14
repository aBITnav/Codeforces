class Solution {
public:
    int largestRectangleArea(vector<int>& h) {
        int n=h.size(),mx=0;
        if(!n) return 0;
        int nsl[n],nsr[n];
        stack<int> s;
        for(int i=0;i<n;i++){
            while(!s.empty() and h[s.top()]>=h[i]) s.pop();
            nsl[i]=((s.empty())?-1:s.top());
            s.push(i);
        }
        while(!s.empty()) s.pop();
        for(int i=n-1;i>=0;i--){
            while(!s.empty() and h[s.top()]>=h[i]) s.pop();
            nsr[i]=((s.empty())?n:s.top());
            s.push(i);
        }
        for(int i=0;i<n;i++){
            mx=max(mx,h[i]*(nsr[i]-nsl[i]-1));
            //cout<<nsl[i]<<" ";   
        }
        return mx;
    }
};
