class Solution {
public:
    int maxDepth(string s) {
        int c=0,mx=0;
        for(char i:s){
            if(i=='(') c++;
            if(i==')') c--;
            mx=max(mx,c);
        }
        return mx;
    }
};
