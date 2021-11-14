class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        vector<int> q;
        while(true){
            bool c=1;
            for(int i=0;i<tickets.size();i++){
                if(tickets[i]>0) {
                    c=0;
                    q.push_back(i);
                    tickets[i]--;
                }
            }
            if(c) break;
        }
        for(int i=q.size()-1;i>=0;i--) if(q[i]==k) return i+1;
        return 0;
    }
};
