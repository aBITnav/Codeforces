class Trie {
public:
    /** Initialize your data structure here. */
    Trie* next[26];
    bool end;
    Trie() {
        end=false;
        memset(next,0,sizeof(next));
    }
    ~Trie(){
        for(int i=0;i<26;i++)
            delete(next[i]);
    }
    
    /** Inserts a word into the trie. */
    void insert(string word) {
        Trie* p=this;
        for(char s:word){
            int i=s-'a';
            if(!p->next[i])
                p->next[i]=new Trie;
             p=p->next[i];
        }
        p->end=true;
    }
    
    /** Returns if the word is in the trie. */
    bool search(string word) {
        Trie* p=this;
        for(char s:word){
            int i=s-'a';
            if(!p->next[i])
               return false;
             p=p->next[i];
        }
        return p->end;
    }
    
    /** Returns if there is any word in the trie that starts with the given prefix. */
    bool startsWith(string word) {
        Trie* p=this;
        for(char s:word){
            int i=s-'a';
            if(!p->next[i])
               return false;
             p=p->next[i];
        }
        return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */
