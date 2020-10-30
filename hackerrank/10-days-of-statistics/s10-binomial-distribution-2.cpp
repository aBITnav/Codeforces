#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    double t=pow(0.88,8)*0.648;
    double P=pow(0.88,10)+1.2*pow(0.88,9);
    printf("%0.3lf\n",P+t);
    printf("%0.3lf\n",1.0-P);
    return 0;
}
