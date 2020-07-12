class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edge, vector<double>& pro, int src, int end) {
        priority_queue< pair<double,int>, vector <pair<double,int>> > pq; 
        vector<pair<int,double> > adj[n];
        for(int i=0;i<edge.size();i++){
            adj[edge[i][0]].push_back({edge[i][1],pro[i]});
            adj[edge[i][1]].push_back({edge[i][0],pro[i]});
        }
        vector<double> dist(n); 
        pq.push({0, src}); 
        dist[src] = 1; 
        while (!pq.empty()) 
        { 
            int u = pq.top().second; 
            pq.pop(); 
            for (auto i:adj[u]) 
            { 
                int v = i.first; 
                double weight = i.second; 
                if (dist[v] < dist[u]*weight) 
                { 
                    dist[v] = dist[u] * weight; 
                    pq.push({dist[v], v}); 
                } 
            }
        }
        return dist[end];
    }
};
