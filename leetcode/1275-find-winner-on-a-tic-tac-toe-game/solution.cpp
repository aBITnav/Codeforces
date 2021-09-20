class Solution {
public:
    bool win(vector<string>& s){
        return s[0][0]==s[0][1] and s[0][1]==s[0][2] or 
               s[1][0]==s[1][1] and s[1][1]==s[1][2] or 
               s[2][0]==s[2][1] and s[2][1]==s[2][2] or 
               s[0][0]==s[1][0] and s[1][0]==s[2][0] or 
               s[0][1]==s[1][1] and s[1][1]==s[2][1] or 
               s[0][2]==s[1][2] and s[1][2]==s[2][2] or 
               s[0][0]==s[1][1] and s[1][1]==s[2][2] or 
               s[0][2]==s[1][1] and s[1][1]==s[2][0]; 
    }
    string tictactoe(vector<vector<int>>& moves) {
        vector<string> s(3,string (3,' '));
        for(int i=0;i<3;i++) for(int j=0;j<3;j++) s[i][j]='a'+i*3+j;
        int c=0;
        for(auto i:moves){
            c++;
            if(c%2) {
                s[i[0]][i[1]]='X';
                if(win(s)) return "A";
            } else {
                s[i[0]][i[1]]='O';
                if(win(s)) return "B";
            }
        }
        if(c==9) return "Draw";
        return "Pending";
    }
};
