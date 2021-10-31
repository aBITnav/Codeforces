class Solution {
public:
    int minimumOperations(vector<int>& nums, int start, int goal) {
        queue<int> q;
        q.push(start);
        unordered_map<int,int> m;
        m[start]=0;
        while(!q.empty()){
            int x=q.front();
            q.pop();
            for(int& i:nums){
                int nx=x+i;
                if(nx==goal) return m[x]+1;
                if(nx>=0 and nx<=1000 and !m.count(nx)) {
                    m[nx]=m[x]+1;
                    q.push(nx);
                }
                nx=x-i;
                if(nx==goal) return m[x]+1;
                if(nx>=0 and nx<=1000 and !m.count(nx)) {
                    m[nx]=m[x]+1;
                    q.push(nx);
                }
                nx=x^i;
                if(nx==goal) return m[x]+1;
                if(nx>=0 and nx<=1000 and !m.count(nx)) {
                    m[nx]=m[x]+1;
                    q.push(nx);
                }
            }
        }
        return -1;
    }
};
