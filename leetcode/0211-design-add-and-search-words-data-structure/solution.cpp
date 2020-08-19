class WordDictionary {
public:
    /** Initialize your data structure here. */
    bool end;
    WordDictionary *next[26];
    WordDictionary() {
        end=0;
        memset(next,0,sizeof(next));
    }
    
    void addWord(string word) {
        WordDictionary *ptr=this;
        for(char c:word){
            int i=c-'a';
            if(ptr->next[i]==NULL)
                ptr->next[i]=new WordDictionary;
            ptr=ptr->next[i];
        }
        ptr->end=1;
    }
    
    bool search(string word) {
        return match(word,0,this);
    }
    bool match(string &s,int k,WordDictionary* root){
        if(root==NULL) return false;
         if(k==s.size()) return root->end;
        if(s[k]!='.')
            return match(s,k+1,root->next[s[k]-'a']);
        for(int i=0;i<26;i++){
            if(match(s,k+1,root->next[i])) return true;
        }
        return false;
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */
