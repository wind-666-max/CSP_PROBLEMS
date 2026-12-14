#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, m, p, q;
	cin >> n >> m >> p >> q;
	int M[10000];
	for(int i = 0; i < m*n; i++) cin >> M[i];
	
	int k = 0;
	for(int i = 0; i < p; i++){
		for(int j = 0; j < q; j++){
			if(j == q-1) cout << M[k] << '\n';
			else cout << M[k] << ' ';
			k++;
		}
	}
    return 0;
}
