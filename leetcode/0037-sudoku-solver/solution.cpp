class Solution {
public:
    
    bool chk(vector<vector<char>>& board,int i,int j,char c){
        int l=(i/3)*3,m=(j/3)*3;
        for(int k=0;k<9;k++){
            if(board[i][k]==c or board[k][j]==c or board[l+k/3][m+k%3]==c){
                return false;
            }
        }
        return true;
    }
    void solve(vector<vector<char>>& res,vector<vector<char>>& board){
        bool isComplete=true;
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j]=='.'){
                    isComplete=false;
                }
            }
        }
        if(isComplete){
            res=board;
            return;
        }
        
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j]=='.'){
                    for(char c='1';c<='9';c++)  {
                        if(chk(board,i,j,c)){
                            board[i][j]=c;
                            solve(res,board);
                            board[i][j]='.';
                        }
                    }
                    return;
                }
            }
        }
        
    }
    void solveSudoku(vector<vector<char>>& board) {
        vector<vector<char>> res=board;
        solve(board,res);
    }
};
