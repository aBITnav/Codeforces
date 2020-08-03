class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> dict(wordList.begin(), wordList.end());
        unordered_map<string,int> m;
        int n=beginWord.size();
        m[beginWord]=1;
        queue<string> q;
        q.push(beginWord);
        //dict.erase(beginWord);
        while(!q.empty()){
            string p=q.front();
            q.pop();
            if(p==endWord) return m[p];
            
            for(int i=0;i<n;i++){
                string s=p;
                for(int j=0;j<26;j++){
                    s[i]='a'+j;
                    if(s!=p and dict.find(s)!=dict.end()){
                        q.push(s);
                        dict.erase(s);
                        m[s]=m[p]+1;
                    }
                    s=p;   
                }
            }
        }
        return 0;
    }
};
