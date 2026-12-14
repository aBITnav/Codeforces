class Solution {
public:
    int dx[4]={1,0,-1,0};
    int dy[4]={0,1,0,-1};
    bool dfs(vector<vector<char>>& board, string& word,int ind,int x,int y){
        if(ind==word.size()-1) return word[ind]==board[x][y];
        bool ans=false;
        if(board[x][y]!=word[ind]) return ans;
        for(int i=0;i<4;i++){
            int nx=x+dx[i];
            int ny=y+dy[i];
            if(nx<0 or ny<0 or nx>=board.size() or ny>=board[0].size()) 
                continue;
            board[x][y]+=30;
            ans|=dfs(board,word,ind+1,nx,ny);
            board[x][y]-=30;
        }
        return ans;
        
    }
    bool exist(vector<vector<char>>& board, string word) {
        for(int i=0;i<board.size();i++) for(int j=0;j<board[0].size();j++){
            if(dfs(board,word,0,i,j)) return true;
        }
        return false;
    }
};
