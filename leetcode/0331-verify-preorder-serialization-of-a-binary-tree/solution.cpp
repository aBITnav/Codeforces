class Solution {
public:
    bool isValidSerialization(string preorder) {
        int l=1;
        preorder+=',';
        string s;
        for(char i:preorder){
            if(i==',') {
                l--;
                if(l<0) return false;
                if(s!="#") l+=2;
                s="";
            }
            else s+=i;
        }
        return l==0;
    }
};
