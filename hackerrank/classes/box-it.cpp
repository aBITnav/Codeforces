class Box{
    long long l,b,h;
    public:

    Box(){
        l=0;b=0;h=0;
    }
    Box(int p,int q,int r){
        l=p;
        b=q;
        h=r;}
int getLength(){
    return l;
}
 int getBreadth (){
     return b;
 } 
 int getHeight (){
     return h;
 }  
 long long CalculateVolume(){
        return(l*b*h);
    }
bool operator<(Box B){
    if(l<B.l || (b<B.b && l==B.l) || (h<B.h && b==B.b && l==B.l))
        return true;
    else return false;
}
   friend ostream & operator << (ostream &,Box );
};

ostream & operator << (ostream &a,Box B){
    a<<B.l<<" "<<B.b<<" "<<B.h;
    return a;
}
