struct trie{
    bool end;
    trie* next[26];
    trie(){
        end=false;
        memset(next,0,sizeof(next));
    }
};
class MagicDictionary {
public:
    trie* root;
    MagicDictionary() {
        root=new trie;
    }
    void insert(string& s){
        trie* ptr=root;
        for(char ch:s){
            int i=ch-'a';
            if(!ptr->next[i]) ptr->next[i]=new trie;
            ptr=ptr->next[i];
        }
        ptr->end=true;
    }
    bool srch(string s){
        trie* ptr=root;
        for(char ch:s){
            int i=ch-'a';
            if(!ptr->next[i]) return false;
            ptr=ptr->next[i];
        }
        return ptr->end;
    }
    void buildDict(vector<string> dictionary) {
        for(string& s:dictionary) insert(s);
    }
    
    bool search(string searchWord) {
        for(char& i:searchWord){
            char temp=i;
            for(char j='a';j<='z';j++){
                if(i==j) continue;
                i=j;
                if(srch(searchWord)) return true;
                i=temp;
            }
        }
        return false;
    }
};

/**
 * Your MagicDictionary object will be instantiated and called as such:
 * MagicDictionary* obj = new MagicDictionary();
 * obj->buildDict(dictionary);
 * bool param_2 = obj->search(searchWord);
 */
