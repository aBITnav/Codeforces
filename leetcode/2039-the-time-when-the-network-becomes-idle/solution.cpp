class Solution {
public:
    int networkBecomesIdle(vector<vector<int>>& edges, vector<int>& patience) {
        int n=patience.size();
        int mx=0;
        vector<int> g[n],dis(n,-1);
        for(auto i:edges){
            g[i[0]].push_back(i[1]);
            g[i[1]].push_back(i[0]);
        }
        queue<int> q;
        q.push(0);
        dis[0]=0;
        while(!q.empty()){
            int x=q.front();
            q.pop();
            for(int i:g[x]) if(dis[i]==-1){
                dis[i]=dis[x]+1;
                q.push(i);
            }
        }
        for(int i=1;i<n;i++){
            int t=2*dis[i]-1;
            int p=patience[i];
            mx=max(mx,t+2+t/p*p);
            //if(t==p) t++;
            //else t++;
            
        }
        //cout<<endl;
        return mx;
    }
};
