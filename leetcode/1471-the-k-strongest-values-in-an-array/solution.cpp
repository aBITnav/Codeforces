class Solution {
public:
    
    
    vector<int> getStrongest(vector<int>& a, int k) {
        sort(a.begin(),a.end());
        int n=a.size(),x;
        int m=a[(n-1)/2];
        //int p[n];
        //priority_queue<int> q;
        //vector<
        pair<int,int> v[n];
        for(int i=0;i<n;i++){
           v[i]={(abs(m-a[i])),a[i]};
            //p[i]=abs(m-a[i]);
        }
        /*for(int i=0;i<k;i++){
            q.push(a[i])
        }
        for(int i=k;i<n;i++){
            x=q.top();
            if
        }*/
        sort(v,v+n);//,comp);
        
        vector<int> A(k);
        for(int i=1;i<=k;i++) A[i-1]=v[n-i].second;
        return A;
        
    }
};
