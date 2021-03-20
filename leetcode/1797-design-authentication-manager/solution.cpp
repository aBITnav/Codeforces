class AuthenticationManager {
public:
    int ttl;
    map<string,int> exp;
    AuthenticationManager(int timeToLive) {
        ttl=timeToLive;
    }
    
    void generate(string tokenId, int currentTime) {
        exp[tokenId]=currentTime+ttl;
    }
    
    void renew(string tokenId, int currentTime) {
        if(!exp.count(tokenId)) return;
        if(exp[tokenId]<=currentTime) return;
        exp[tokenId]=currentTime+ttl;
    }
    
    int countUnexpiredTokens(int currentTime) {
        vector<string> v;
        for(auto i:exp) if(i.second<=currentTime) v.push_back(i.first);
        for(string i:v) exp.erase(i);
        return exp.size();
    }
};

/**
 [null,null,0,0,0,null,null,2,2,2,2,1,null,0,0,null,0,null,null,1,1,null,null,null,null,null,null,2,2,null,1,1,1,1,null,null,null,null,3,null,null,4,4,null,null,null,4,3,3,2,1,null,null,null,0,0] *
[null,null,0,0,0,null,null,2,2,2,2,1,null,1,1,null,1,null,null,2,1,null,null,null,null,null,null,2,2,null,1,1,1,1,null,null,null,null,3,null,null,4,4,null,null,null,4,3,3,2,1,null,null,null,0,0]
[null,null,0,0,0,null,null,2,2,2,2,1,null,0,0,null,0,null,null,1,1,null,null,null,null,null,null,2,2,null,1,1,1,1,null,null,null,null,3,null,null,4,4,null,null,null,4,3,3,2,1,null,null,null,0,0]

 */
