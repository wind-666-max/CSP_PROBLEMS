#include<bits/stdc++.h>
using namespace std;

long g(long x, long k){
    return ((x*x + k*k)%8)^k;
}

long f(long x, long k){
    int a = (x>>6)&7;
    int b = (x>>3)&7;
    int c = x&7;
    int A = b;
    int B = c^g(b,k);
    int C = a^g(c,k);
    return (A<<6)^(B<<3)^C;
}

int main(){
    long n, m;
    cin >> n >> m;
    vector<long> K(m),A(n),F(m+1,0),ans(512);
    for(int i = 0; i < m; i++) cin >> K[i];
    for(int i = 0; i < n; i++) cin >> A[i];

    long input = 0;
    for(input = 0; input < 512; input++){
        for(long i = 0; i < m; i++){
            F[0] = input;
            F[i + 1] = f(F[i],K[i]);
        }
        ans[F[m]] = input;
    }

    for(int i = 0; i < n ; i++){
        if(i < n-1) cout << ans[A[i]] << ' ';
        else cout << ans[A[n-1]];
    }
    return 0;
}