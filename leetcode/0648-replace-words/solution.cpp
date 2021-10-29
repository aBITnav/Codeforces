class Solution {
    int M=1e8+17+37263;
    int mm(long long a,long long b){
        a%=M;
        b%=M;
        return (a*b)%M;
    }
public:
    string replaceWords(vector<string>& dictionary, string sentence) {
        unordered_set<string> hash;
        for(string& i:dictionary){
            hash.insert(i);
        }
        sentence+=" ";
        int h=0,b=1;
        string ans,cur;
        for(int i=0;i<sentence.size();i++){
            if(sentence[i]==' ') {
                ans+=cur+" ";
                cur="";
            }
            else {
                cur+=sentence[i];
                if(hash.count(cur)) {
                    while(sentence[i]!=' ') i++;
                    i--;
                }
            }
        }
        ans.pop_back();
        return ans;
    }
};
