class Solution {
public:
    int canCompleteCircuit(vector<int>& A, vector<int>& B) {
        int s=0,e=0,bal=0,n=A.size(),sum=0;
        for(;e<n;e++){
            sum+=(A[e]-B[e]);
            bal+=(A[e]-B[e]);
            if(bal<0){
                s=e+1;
                bal=0;
            }
        }
        if(sum<0) return -1;
        return s;
        
    }
};
