#include <bits/stdc++.h>
#define MOD 1000000007
using namespace std;
 
void multi(long long int F[2][2], long long int M[2][2]);
void power(long long int F[2][2], long long int n);
 
long long fib(long long int n)
{
	long long int F[2][2]  = {{1,1},{1,0}};
	if(n == 0)
		return 0;
	power(F, n-1);
 
	return F[0][0];
}
 
void multi(long long int F[2][2], long long int M[2][2])
{
	long long int x = ((F[0][0])%MOD *(M[0][0])%MOD + (F[0][1])%MOD*(M[1][0])%MOD )%MOD;
	long long int y = ((F[0][0])%MOD *(M[0][1])%MOD + (F[0][1])%MOD*(M[1][1])%MOD )%MOD;
	long long int z = ((F[1][0])%MOD *(M[0][0])%MOD + (F[1][1])%MOD*(M[1][0])%MOD )%MOD;
	long long int w = ((F[1][0])%MOD *(M[0][1])%MOD + (F[1][1])%MOD*(M[1][1])%MOD )%MOD;
 
	F[0][0] = (long long int)(x%MOD);
	F[0][1] = (long long int)(y%MOD);
	F[1][0] = (long long int)(z%MOD);
	F[1][1] = (long long int)(w%MOD);
}
 
void power(long long int F[2][2], long long int n)
{
	if(n == 0 || n == 1)
		return;
 
	long long int M[2][2] = {{1,1}, {1,0}};
 
	power(F, n/2);
	multi(F, F);
 
	if( n%2 != 0)
		multi(F, M);
 
}
 
int main(void)
{
	int test, n; cin >> test;
	while(test--)
	{
	    cin >> n;
	    cout << fib(n+2) << endl;
	}
 
	return 0;
}
