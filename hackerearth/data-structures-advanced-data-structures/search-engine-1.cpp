#include<bits/stdc++.h>
using namespace std;

struct node{
	node* next[26];
	int nd;
	node(){
		memset(next,0,sizeof(next));
		nd=-1;
	}
};


void insert(node* p,string s,int w){
	for(int i:s){
		i-='a';
		if(!p->next[i])
			p->next[i]=new node(); 
		p=p->next[i];
	}
	p->nd=w;
}

void recomend(node* start,int &mx){
	if(start->nd)
		mx=max(mx,start->nd);
	for(int i=0;i<26;i++)
		if(start->next[i])
			recomend(start->next[i],mx);
}

void find(node* p,string s,int &mx){
	for(int i:s){
		i-='a';
		if(!p->next[i])
			return;
		p=p->next[i];
	}
	recomend(p,mx);
}

int main(){
	
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	node* head=new node;
	int t,q,w;
	string s;
	cin>>t>>q;			
	while(t--){
		cin>>s>>w;
		insert(head,s,w);
	} 
	while(q--){
		cin>>s;
		int mx=-1;
		find(head,s,mx);
		cout<<mx<<"\n";
	}
}
