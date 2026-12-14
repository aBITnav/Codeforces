class Robot {
public:
    int w,h,x,y,dir,mod,p;
    string direction[4]={"East","North","West","South"};
    Robot(int width, int height) {
        w=width;
        h=height;
        x=0;
        y=0;
        dir=0;
        p=0;
        mod=2*(h+w-2);
    }
    
    void move(int num) {
        p+=num;
        int m=p%mod;
        if(m>0 and m<w){
            dir=0;
            x=m;
            y=0;
        } else if(m>=w and m<h+w-1){
            dir=1;
            x=w-1;
            y=m-w+1;
        } else if(m>=h+w-1 and m<=2*w+h-3){
            dir=2;
            x=2*w+h-3-m;
            y=h-1;
        } else{
            dir=3;
            if(m==0) x=0,y=0;
            else x=0,y=2*(h+w)-m-4;
        }
    }
    
    vector<int> getPos() {
        return {x,y};
    }
    
    string getDir() {
        return direction[dir];
    }
};

/**
 * Your Robot object will be instantiated and called as such:
 * Robot* obj = new Robot(width, height);
 * obj->move(num);
 * vector<int> param_2 = obj->getPos();
 * string param_3 = obj->getDir();
 
 ["Robot","move","move","move","getPos","getDir","move","getPos","getDir","move","move","move","getPos","getDir","move","move","move","getPos","getDir","move","move","move","move","move","getPos","getDir","move","move","move","move","move","getPos","getDir","move","move","getPos","getDir","move","move","getPos","getDir","move","move","getPos","getDir","move","move"]
[[20,14],[32],[18],[18],[],[],[18],[],[],[45],[37],[39],[],[],[8],[11],[18],[],[],[3],[39],[7],[31],[42],[],[],[35],[11],[36],[29],[10],[],[],[49],[31],[],[],[31],[47],[],[],[29],[1],[],[],[5],[44]]
["Robot","move","move","getPos","getDir","move","getPos","getDir","getPos","getDir"]
[[20,13],[12],[21],[],[],[17],[],[],[],[]]

[null,null,null,null,[4,0],"East",null,[19,3],"North",null,null,null,[15,0],"East",null,null,null,[0,12],"South",null,null,null,null,null,[5,13],"West",null,null,null,null,null,[12,13],"West",null,null,[0,9],"South",null,null,[5,0],"East",null,null,[16,13],"West",null,null]
[null,null,null,[17,12],"West",null,[0,12],"West",[0,12],"West"]
 */
