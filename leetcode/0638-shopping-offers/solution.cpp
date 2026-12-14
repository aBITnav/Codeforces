class Solution {
public:
    int comp(vector<int>& needs){
        for(int i:needs) if(i<0) return -1;
        for(int i:needs) if(i>0) return 1;
        return 0;
    }
    int sub(vector<int>& needs,vector<int>& price){
        for(int i=0;i<needs.size();i++) needs[i]-=price[i];
        return price.back();
    }
    void add(vector<int>& needs,vector<int>& price){
        for(int i=0;i<needs.size();i++) needs[i]+=price[i];
    }
    int solve(vector<vector<int>>& prices,int i,vector<int>& needs){
        int com=comp(needs);
        //for(int i:needs) cout<<i<<" ";cout<<"    comp ="<<com<<endl;
        if(!com) return 0;
        else if(com<0 or i>=prices.size()) return 1e8;
        
        int ans=solve(prices,i+1,needs);
        int cost=sub(needs,prices[i]);
        ans=min(ans,cost+solve(prices,i,needs));
        add(needs,prices[i]);
        return ans;
        
    }
    int shoppingOffers(vector<int>& price, vector<vector<int>>& special, vector<int>& needs) {
        int n=price.size();
        vector<int> v(n+1);
        v[0]=1;
        v[n]=price[0];
        special.push_back(v);
        for(int i=1;i<n;i++){
            v[i-1]=0;
            v[i]=1;
            v[n]=price[i];
            special.push_back(v);
        }
        // for(auto i:special) {
        //     //for(auto j:i) cout<<j<<" ";cout<<endl;
        // }
        return solve(special,0,needs);
    }
};
