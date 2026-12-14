#include <bits/stdc++.h>
using namespace std;

int main(){
	int n ,m, k;
	cin >> n >> m >> k;
	vector<double> U(n+1),O(n+1);
	double u_ = 0.000,o_ = 0.000;
	vector<double> x(k+1),y(k+1);
	
	for(int i = 0; i < n; i++){ 
		cin >> U[i];
		u_ += U[i];	
	}	
	for(int i = 0; i < n; i++){
		cin >> O[i];
		o_ += (O[i])*(O[i]);	
	}
	
	double z = (m - u_)/sqrt(o_);
	
	for(int i = 0; i < k; i++) cin >> x[i];
	for(int i = 0; i < k; i++) cin >> y[i];	
	int j;
	for(j = 0; j < k; j++){
		if(x[j] <= z && x[j+1] > z){
			if(z - x[j] <= x[j+1] - z) break;
			else{
				j++;
				break;
			}
		}
	}
	printf("%.3lf\n",y[j]);
	return 0;
}
