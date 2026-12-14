class Solution {
public:
    bool change(string& s,string& t){
        int n=s.size();
        int c=0;
        if(t.size()!=s.size()) return false;
        for(int i=0;i<n;i++) {
            if(s[i]!=t[i]) c++;
            if(c>1) return false;
        }
        return c==1;
    }
    int minMutation(string start, string end, vector<string>& bank) {
        unordered_map<string,int> dis;
        queue<string> q;
        set<string> s;
        q.push(start);
        dis[start]=0;
        while(!q.empty()){
            string cur=q.front();
            //cout<<cur<<" ";
            q.pop();
            if(cur==end) return dis[cur];
            for(string& i:bank){
                if(change(i,cur) and !dis.count(i)){
                    dis[i]=dis[cur]+1;
                    q.push(i);
                }
            }
            
        }
        //for(auto i:dis)
        return -1;
    }
};
