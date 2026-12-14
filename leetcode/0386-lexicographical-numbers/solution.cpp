class Solution {
public:
    void dfs(vector<int>& ord,int n,int l){
        ord.push_back(n);
        for(int i=0;i<10;i++){
            int m=n*10+i;
            if(m>l) continue;
            dfs(ord,m,l);
        }
    }
    vector<int> lexicalOrder(int n) {
        vector<int> ord;
        for(int i=1;i<=min(n,9);i++)
            dfs(ord,i,n);
        return ord;
    }
};
