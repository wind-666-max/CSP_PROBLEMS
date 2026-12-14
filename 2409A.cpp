#include<bits/stdc++.h>
using namespace std;

int main(){
	int n;
	cin >> n;
	vector<string> s(n);
	
	for(int i = 0; i < n; i++){ 
		int cnt[128] = {0} ;
		cin >> s[i];
		bool alp = 0,num = 0,star = 0;
		
		for(size_t j = 0; j < s[i].size(); j++){
			unsigned char c = (unsigned char)(s[i][j]);
			cnt[c]++;
			if (('A' <= c && c <= 'Z') || ('a' <= c && c <= 'z')) alp = 1;
			else if ('0' <= c && c <= '9') num = 1;
			else star = 1;
		}
		
		int ans = 0;
		if(alp && num && star)
		{
			for(int k = 0; k < 128; k++){
				if(cnt[k] > 2){
					ans = 1;
					break;
				}
			}
			if(ans == 0) ans = 2;
		}
		cout << ans << '\n';		
	}
	return 0;
}
