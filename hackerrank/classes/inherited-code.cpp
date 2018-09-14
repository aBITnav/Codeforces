/*int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
    }
} */

class BadLengthException {
    private: 
        int n;
    public:
        BadLengthException(int errornumber) {
            n = errornumber;
        }
    
        int what() {
            return n;
        }
};
