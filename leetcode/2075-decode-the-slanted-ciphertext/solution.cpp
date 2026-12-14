class Solution {
public:
    string decodeCiphertext(string encode, int r) {
        int l=encode.size();
        int c,x=0;
        map<int,string> m;
        // if(l<r) c=l;
        // else c=r+l/r-1;
        c=l/r;
        vector<vector<char>> g(r,vector<char>(c,' '));
        for(int i=0;i<r;i++) {
            for(int j=0;j<c;j++){
                if(x<encode.size()){
                    m[j-i]+=encode[x];
                    //x++;
                    g[i][j]=encode[x++];
                    //cout<<g[i][j]<<" ";
                }
            }
            //cout<<endl;
        }
        string s;
        for(int i=0;i<=r+c;i++) s+=m[i];
        while(s.back()==' ') s.pop_back();
        return s;
    }
};
