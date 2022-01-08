class Solution {
public:
    string capitalizeTitle(string title) {
        title+=" ";
        string ans,cur;
        for(char i:title){
            if(i==' '){
                if(cur.size()>2)
                    cur[0]+='A'-'a';
                ans+=cur+" ";
                cur="";
                continue;
            }
            if(i>='A' and i<='Z'){
                i+='a'-'A';
            }
            cur+=i;
        }
        ans.pop_back();
        return ans;
    }
};
