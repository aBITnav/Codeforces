class MovieRentingSystem {
public:
    unordered_map<long long,int> hash;
    map<int,set<pair<int,int>>> av;
    set<pair<int,pair<int,int>>> rt;
    
    long long h(int s,int m){
        long long ans=s;
        ans=ans*1e9+m;
        return ans;
    }
    MovieRentingSystem(int n, vector<vector<int>>& entries) {
        for(auto e : entries){
            hash[h(e[0],e[1])]=e[2];
            av[e[1]].insert({e[2],e[0]});
        }
    }
    
    vector<int> search(int movie) {
        vector<int> ans;
        int c=0;
        for(auto i:av[movie]){
            c++;
            ans.push_back(i.second);
            if(c==5) break;
        }
        return ans;
    }
    
    void rent(int shop, int movie) {
        int price=hash[h(shop,movie)];
        av[movie].erase({price,shop});
        rt.insert({price,{shop,movie}});
    }
    
    void drop(int shop, int movie) {
        int price=hash[h(shop,movie)];
        av[movie].insert({price,shop});
        rt.erase({price,{shop,movie}});
    }
    
    vector<vector<int>> report() {
        vector<vector<int>> ans;
        int c=0;
        for(auto i:rt){
            c++;
            ans.push_back({i.second.first,i.second.second});
            if(c==5) break;
        }
        return ans;
    }
};

/**
 * Your MovieRentingSystem object will be instantiated and called as such:
 * MovieRentingSystem* obj = new MovieRentingSystem(n, entries);
 * vector<int> param_1 = obj->search(movie);
 * obj->rent(shop,movie);
 * obj->drop(shop,movie);
 * vector<vector<int>> param_4 = obj->report();
 */
