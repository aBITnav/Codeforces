class Solution {
public:
    class trie{
        public:
        trie* nxt[2];
        trie(){
            nxt[0]=nxt[1]=0;
        }
    };
    void insert(int n,trie* root){
        trie* p=root;
        for(int i=30;i>-1;i--){
            bool bit=(n&(1<<i));
            if(!p->nxt[bit]) p->nxt[bit]=new trie();
            p=p->nxt[bit];
        }
    }
    int gmax(int n,trie* root){
        trie* p=root;
        int ans=0;
        for(int i=30;i>-1;i--){
            bool bit=!(n&(1<<i));
            if(p->nxt[bit]){
                ans+=(1<<i);
                p=p->nxt[bit];
            } else if(p->nxt[!bit]){
                //ans+=(1<<i);
                p=p->nxt[!bit];
            }
            else break;
        }
        return ans;
    }
    int findMaximumXOR(vector<int>& nums) {
        trie *root=new trie;
        int mx=0;
        for(int i:nums) insert(i,root);
        for(int i:nums) mx=max(mx,gmax(i,root));
        return mx;
        
    }
};
