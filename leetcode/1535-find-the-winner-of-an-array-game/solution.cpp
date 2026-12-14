class Solution {
public:
    int getWinner(vector<int>& a, int k) {
        vector<int> w;
        int mx=a[0];
        //w.push_back(a[0]);
        for(int i=1;i<a.size();i++){
            a[0]=max(a[0],a[i]);
            w.push_back(a[0]);
            mx=max(mx,a[i]);
        }
        //for(int i:w) cout<<i<<" ";
        if(k==1) return w[0];
        int c=1;
        for(int i=1;i<w.size();i++){
            if(w[i]==w[i-1]) c++;
            else c=1;
            if(c==k) return w[i];
        }
        return mx;
    }
};
