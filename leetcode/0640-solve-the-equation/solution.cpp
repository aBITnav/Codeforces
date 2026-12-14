class Solution {
public:
    int val(string s){
        if(s=="") return 1;
        return stoi(s);
    }
    string solveEquation(string eqn) {
        eqn+='+';
        string cur;
        bool sig=1,right=0;
        int x=0;
        int num=0;
        int i=0;
        if(eqn[i]=='-') sig=0,i++;
        for(;i<eqn.size();i++){
            if(eqn[i]=='+' or eqn[i]=='-' or eqn[i]=='='){
                int v;
                if(cur.back()=='x'){
                    cur.pop_back();
                    v=val(cur);
                    if(sig ^ right) x+=v;
                    else x-=v;
                } else {
                    v=val(cur);
                    if(sig ^ right) num-=v;
                    else num+=v;
                }
                cout<<v<<" ";
                cur="";
                if(eqn[i]=='-') sig=0;
                else if(eqn[i]=='+') sig=1;
                else {
                    right=1,sig=1;
                    if(eqn[i+1]=='-') sig=0,i++;
                }
            }else cur+=eqn[i];
        }
        
        //cout<<x<<" "<<num<<endl;
        if(x==0){
            if(num==0) return "Infinite solutions";
            else return "No solution";
        }
        return "x="+to_string(num/x);
    }
};
