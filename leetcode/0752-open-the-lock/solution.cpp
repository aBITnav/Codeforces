class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        unordered_map<string,int> dis;
        unordered_map<string,string> par;
        unordered_map<string,bool> block;
        for(string& i:deadends) block[i]=1;
        string source="0000";
        dis[source]=0;
        queue<string> q;
        q.push(source);
        if(block[source]) return -1;
        while(!q.empty()){
            source=q.front();
            q.pop();
            //cout<<source<<" ";
            if(source==target){
                // while(par[target]!="") {
                //     cout<<target<<" <-- ";
                //     target=par[target];
                // }
                return dis[source];
            }
            
            for(int i=0;i<4;i++){
                string child=source;
                if(child[i]=='9') child[i]='0';
                else child[i]+=1;
                if(dis.count(child) or block[child]) continue;
                dis[child]=dis[source]+1;
                par[child]=source;
                q.push(child);
            }
            for(int i=0;i<4;i++){
                string child=source;
                if(child[i]=='0') child[i]='9';
                else child[i]-=1;
                if(dis.count(child) or block[child]) continue;
                dis[child]=dis[source]+1;
                par[child]=source;
                q.push(child);
            }
        }
        return -1;
    }
};
