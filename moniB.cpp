#include<bits/stdc++.h>
using namespace std;

int main(){
	int n, m;
	double q;
	cin >> n >> m >> q;
	vector<int> U(n+1),O(n+1);
	int V = int(100*(m/q)*(m/q));
	vector<int> f(V+1);
	f[0] = 0;
	
	for(int i = 1; i <= n; i++) cin >> U[i];
	for(int i = 1; i <= n; i++){
		double o;
		cin >> o;
		int temp = 10*o;
		O[i] = temp*temp;
	}
	for(int i = 1; i <= n; i++)
		for(int j = V; j >=O[i]; j--)	f[j] = max(f[j],f[j-O[i]] + U[i]);
	cout << f[V];
		
	return 0;
}
