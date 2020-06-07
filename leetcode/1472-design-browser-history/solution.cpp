class BrowserHistory {
public:
    string s[101];
    int p,mx;
    BrowserHistory(string homepage) {
        p=0,mx=0;
        s[p]=homepage;
    }
    
    void visit(string url) {
        p++;
        s[p]=url;
        mx=p;
    }
    
    string back(int steps) {
        p-=steps;
        if(p<0) p=0; 
        return s[p];
    }
    
    string forward(int steps) {
        p+=steps;
        if(p>mx) p=mx;
        return s[p];
    }
};

/**
 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */
