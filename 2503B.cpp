#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<long long> happiness;

// // 递归枚举
// long long dfs(int remaining) {
//     if (remaining == 0) return 0;

//     long long answer = -(1LL << 60);
//     for (int today = 1; today <= min(m, remaining); today++) {
//         answer = max(answer, happiness[today] + dfs(remaining - today));
//     }
//     return answer;
// }

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    happiness.assign(m + 1, 0);
    for (int i = 1; i <= m; i++) cin >> happiness[i];
//     cout << dfs(n) << '\n';

    // 动态规划
    vector<long long> dp(n+1, -(1ll <<60));
    dp[0]= 0;
    for(int i = 1 ; i <= n ;i++){
        for(int j = 1 ;j <= min(m,i) ; j++){
            dp[i] = max(dp[i],dp[i-j]+happiness[j]);
        }
    }

    cout << dp[n] << '\n';
    return 0;
}

// // 0-1背包
// long long zero_one(vector<int> &w,vector<int> &v,int V){
//     vector<long long> dp(V + 1,0);
//     for(int i = 0; i < (int)w.size();i++){
//         for(int j=V ;j >= w[i];j--){
//             dp[j] = max(dp[j],dp[j-w[i]]+v[i]);
//         }
//     }
//     return dp[V];
// }

// // 完全背包
// long long complete(vector<int> &w ,vector<int> &v , int V){
//     vector<long long> dp(V+1 , 0);
//     for(int i=0 ;i< (int)w.size() ;i++){
//         for(int j = w[i];j <=V ;j++)
//         dp[j] = max(dp[j],dp[j-w[i]]+v[i]);
//     }
//     return dp[V];
// }