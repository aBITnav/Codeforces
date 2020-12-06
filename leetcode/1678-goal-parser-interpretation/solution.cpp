class Solution {
public:
    string interpret(string c) {
        string ans="";
        for(int i=0;i<c.size();i++){
            if(c[i]=='G') ans+='G';
            else if(c[i]=='(' and c[i+1]=='a') {
                ans+="al";
                i+=2;}
            else if(c[i]=='('){
                ans+='o';
                i++;
            } 
        }
        return ans;
    }
};
