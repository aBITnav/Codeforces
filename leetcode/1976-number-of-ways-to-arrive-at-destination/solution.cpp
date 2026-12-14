class Solution {
public:
    
    int dijkstra(vector<pair<long long,long long>> adj[],long long n) {
        long long M=1e9+7;
        vector<long long> d(n,1e18);
        vector<long long> p(n);
        d[0] = 0;
        p[0] = 1;
        set<pair<long long, long long>> q;
        q.insert({0, 0});
        while (!q.empty()) {
            long long v = q.begin()->second;
            q.erase(q.begin());
            for (auto edge : adj[v]) {
                long long to = edge.first;
                long long len = edge.second;
                if (d[v] + len < d[to]) {
                    q.erase({d[to], to});
                    d[to] = d[v] + len;
                    p[to]=p[v];
                    q.insert({d[to], to});
                } else if(d[to]==d[v]+len) 
                    p[to]=(p[v]%M+p[to]%M)%M;
            }
        }
        return p[n-1]%M;
    }
    int countPaths(int n, vector<vector<int>>& roads) {
        vector<pair<long long,long long>> adj[n];
        for(auto e:roads){
            adj[e[0]].push_back({e[1],e[2]});
            adj[e[1]].push_back({e[0],e[2]});
        }
        return dijkstra(adj,n);
    }
};
