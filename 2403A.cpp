#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, m;
    cin >> n >> m;
    int len[101];
    vector<pair<int,int>>  ans(m+1,{0,0});

    for(int i = 0; i < n; i++){
        cin >> len[i];
        int temp = 0;
        int flag[101] = {0};
        for(int j = 0; j < len[i]; j++){
            cin >> temp;
            ans[temp].second++;
            if(!flag[temp]){
                flag[temp] = 1;
                ans[temp].first++;
            }
        }    
    }

    for(int i = 1; i <= m; i++)
        cout << ans[i].first << ' ' << ans[i].second << '\n';

    return 0;
}