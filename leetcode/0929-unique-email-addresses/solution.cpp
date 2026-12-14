class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        set<string> s;
        for(string i:emails){
            int p=1,at=-1;
            string user;
            for(int j=0;j<i.size();j++){
                if(i[j]=='.') continue;
                else if(i[j]=='+') {
                    if(p) p=0;
                } else if(i[j]=='@') {
                    at=j;
                    break;
                }
                else if(p) user+=i[j];
            }
            user=user+i.substr(at);
            //cout<<user<<" ";
            s.insert(user);
        }
        
        return s.size();
    }
};
