#pragma optimization_level 3
#pragma GCC optimize("Ofast,no-stack-protector")
#pragma GCC optimize("unroll-loops")
#pragma GCC optimize("fast-math")
class Solution {
public:
    vector<string> getFolderNames(vector<string>& names) {
        unordered_set<string> s;
        unordered_map<string,int> m;
        for(string& i:names){
            int k=m[i]+1;
            string p=i;
            if((int)s.count(i)){
                while((int)s.count(i+"("+to_string(k)+")")) k++;
                i=i+"("+to_string(k)+")";
                m[p]=k;
            }
            s.insert(i);
            
        }
        return names;
        
    }
};
