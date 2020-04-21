#include <bits/stdc++.h> 
using namespace std; 
set<int>* segment; 
void build(int i, int s, int e, int arr[]) { 
    if (s == e) { 
        segment[i].insert(arr[s]); 
        return; 
    } 
    build(2 * i, s, (s + e) / 2, arr); 
    build(1 + 2 * i, 1 + (s + e) / 2, e, arr); 
    segment[i].insert(segment[2 * i].begin(),segment[2 * i].end()); 
    segment[i].insert(segment[2 * i + 1].begin(), segment[2 * i + 1].end()); 
} 
  
set<int> query(int node, int l, int r, int a, int b) { 
    set<int> left, right, result; 
    if (b < l || a > r)        return result; 
    if (a <= l && r <= b)  return segment[node]; 
    left = query(2 * node, l, (l + r) / 2, a, b); 
    result.insert(left.begin(), left.end());  
    right = query(1 + 2 * node, 1 + (l + r) / 2, r, a, b); 
    result.insert(right.begin(), right.end()); 
    return result; 
} 
  
void init(int n) { 
    int h = (int)ceil(log2(n)); 
    h = (2 * (pow(2, h))) - 1; 
    segment = new set<int>[h]; 
} 
int g(int l, int r, int n) { 
    set<int> ans = query(1, 0, n - 1, l, r);  
    return ans.size();
} 
int main() { 
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	//string s;
	int n,m,q,l,r;
	cin>>n>>m;
	int a[n+1]={},h[m+1]={};
	long double sum[n+1]={},e=0.000000000001;
	for (int i = 1; i <=n; ++i) cin>>a[i];
	for (int i = 1; i <=m; ++i) cin>>h[i];
    init(n+1); 
    build(1, 0, n , a); 
    for (int i = 1; i <=n; ++i){
    	sum[i]=sum[i-1]+1.0/h[a[i]];
    }

    cin>>q;
	while(q--){
		cin>>l>>r; 
		if(abs(sum[r]-sum[l-1]-g(l, r, n+1))<=e) cout<<1<<endl;
		else cout<<0<<endl; 
  }
    return 0; 
}
