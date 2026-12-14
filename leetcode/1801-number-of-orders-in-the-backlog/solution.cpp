class Solution {
public:
    int getNumberOfBacklogOrders(vector<vector<int>>& orders) {
        map<int,int> buy,sell;
        int M=1e9+7;
        for(auto i:orders){
            int p=i[0],f=i[1];
            if(i[2]==0){//buy
                while(!sell.empty() and sell.begin()->first<=p){
                    int q=min(f,sell.begin()->second);
                    f-=q;sell.begin()->second-=q;
                    if(sell.begin()->second==0) sell.erase(sell.begin());
                    if(f==0) break;
                }
                if(f>0) buy[p]+=f;
                
            }else{//sell
                while(!buy.empty() and buy.rbegin()->first>=p){
                    auto bm=buy.rbegin();
                    int q=min(f,bm->second);
                    f-=q;bm->second-=q;
                    if(bm->second==0) buy.erase(bm->first);
                    if(f==0) break;
                }
                if(f>0) sell[p]+=f;
            }
        }
        int ans=0;
        for(auto i:buy) ans=(ans+i.second)%M;
        for(auto i:sell) ans=(ans+i.second)%M;
        return ans;
    }
};
