#include<bits/stdc++.h>
using namespace std;

int M[10000],T[10000];
int N[10000];
int n, m ,t;

void reshape(int p, int q, int n, int m){
	int k = 0;
	for(int i = 0; i < n; i++)
		for(int j = 0; j < m; j++)
			N[k++] = M[i*m+j];
	k = 0;
	for(int i = 0; i < p; i++)
		for(int j = 0; j < q; j++)
			M[i*q+j] = N[k++];
	
	
}

void trans(int n,int m){
	for(int i = 0; i < n; i++)
		for(int j = 0; j < m; j++)
			T[j*n+i] = M[i*m+j];
	for(int i = 0; i < m; i++)
		for(int j = 0; j < n; j++)
			M[i*n+j] = T[i*n+j];
}

int main(){
	cin >> n >> m >> t;
	for(int i = 0; i < n; i++)
		for(int j = 0; j < m; j++)
			cin >> M[i*m+j];
	
	int newn = n, newm = m;
	for(int k = 0; k < t; k++){
		int temp;
		cin >> temp;
		if(temp == 1) {int p, q; cin >> p >> q; reshape(p,q,newn,newm); newn = p; newm = q;}
		else if(temp == 2) {int x, y, tempt; cin >> x >> y; trans(newn,newm); tempt = newn; newn = newm; newm = tempt;}
		else {int i, j; cin >> i >> j; cout << M[i*newm+j] << '\n';}
	}
	return 0;
}
