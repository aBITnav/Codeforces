class Solution {
public:
    bool winnerOfGame(string colors) {
        colors+='!';
        int a=0,b=0,c=1,n=colors.size();
        for(int i=1;i<n;i++){
            if(colors[i]==colors[i-1])    c++;
            else if(colors[i-1]=='A')   a+=max(c-2,0),c=1;
            else if(colors[i-1]=='B')   b+=max(c-2,0),c=1;
        }
        if(a>b) return true;
        return false;
    }
};
